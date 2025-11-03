#include "wifi_mqtt.h"

WiFiClient espClient;
PubSubClient client(espClient);

void connectWiFi(const char* ssid, const char* password) {
  Serial.print("Connecting to WiFi: ");
  Serial.println(ssid);
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  if (WiFi.status() == WL_CONNECTED) {
    Serial.println("\nWiFi connected. IP: " + WiFi.localIP().toString());
  } else {
    Serial.println("\nWiFi connection failed!");
  }
}

void initMQTT(const char* mqtt_server, int mqtt_port, void (*callback)(char*, byte*, unsigned int)) {
  client.setServer(mqtt_server, mqtt_port);
  client.setCallback(callback);
}

void maintainMQTT() {
  if (!client.connected()) {
    mqttReconnect("ESP32Client-01");
  }
  client.loop();
}
// MQTT回呼
void callback(char* topic, byte* payload, unsigned int length) {
  Serial.print("收到主題: ");
  Serial.println(topic);
  String message;
  for (unsigned int i = 0; i < length; i++) {
    message += (char)payload[i];
  }
  Serial.print("內容: ");
  Serial.println(message);
}
// MQTT重連
void mqttReconnect(const char* clientID) {
  while (!client.connected()) {
    Serial.print("Connecting to MQTT...");
    if (client.connect(clientID)) {
      Serial.println("connected");
      // mqttSubscribe("conveyor/parking");
    } else {
      Serial.print("failed, rc=");
      Serial.print(client.state());
      Serial.println(" try again in 5 seconds");
      delay(5000);
    }
  }
}
// MQTT發布
void mqttPublish(const char* topic, const char* message) {
  client.publish(topic, message);
  Serial.print("publish: ");
  Serial.print(topic);
  Serial.print(" - ");
  Serial.println(message);
}
//MQTT 訊息訂閱
void mqttSubscribe(const char* topic) {
  client.subscribe(topic);
  Serial.print("subscribe: ");
  Serial.println(topic);
}
