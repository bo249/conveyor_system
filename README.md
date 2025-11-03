# 智慧倉儲輸送系統-儲物站輸送系統/車輛輸送系統
本專案包含兩個部分，車輛輸送系統，儲物站輸送系統。    
This project includes two parts: the vehicle conveying system and the storage station conveying system.
## 🏭儲物站輸送系統
基於 ESP32、MQTT、LCD 顯示 與 WS2812 LED 燈條 的智慧輸送帶控制系統。
支援手動 / 自動模式切換、MQTT 通訊通知、感測器觸發停止、狀態燈顯示與 LCD 狀態回饋。
## 🚛車輛輸送系統
此部分使用Pico W、繼電器、馬達、紅外線感測器的車載輸送系統。   
透過UART接收運轉訊號，運轉輸送帶，當貨物到達定位，紅外線感測器接收到訊號，則停止。

## 🧠 功能概述
🏭儲物站輸送系統
| 功能模組 | 說明 |
|-----------|------|
| **WiFi & MQTT** | 負責連線至 WiFi 與 MQTT Broker，支援自動重連與訊息發布 |
| **Relay Control** | 控制輸送帶運轉（開/關），以 GPIO 控制實體繼電器 |
| **LCD Display** | 顯示當前模式、狀態與網路 IP 資訊 |
| **WS2812 LED** | 狀態燈：🟢 待機、🟡 閃爍代表運轉中 |
| **IR Sensor (IR2)** | 自動模式下感測停止信號（紅外線遮斷） |
| **Serial Commands** | 可透過序列埠輸入：`A` 自動模式、`M` 手動模式、`Z` 啟動自動運轉、`1/0` 手動控制開關 |

🚛車輛輸送系統
| 功能模組 | 說明 |
|-----------|------|
| **Relay Control** | 控制輸送帶運轉（開/關），以 GPIO 控制實體繼電器 |
| **LED** | 狀態燈：🟢 待機、🟡 閃爍代表運轉中 |
| **IR Sensor (IR2)** | 自動模式下感測停止信號（紅外線遮斷） |
| **Serial Commands** | 透過UART接收樹莓派傳送啟動訊號運轉 |
---
## ⚙️ 硬體架構圖
<img src="image/pico_hw.jpg" alt="Wiring Diagram" width="500"> <br>

## ⚙️ 軟體架構圖
<img src="image/esp_sw.jpg" alt="Wiring Diagram" width="500"> <br>
<img src="image/pico_sw.jpg" alt="Wiring Diagram" width="500"> <br>
## 線路配置接線：
<img src="image/esp_conveyor_wire.jpg" alt="Wiring Diagram" width="500"> <br>  
<img src="image/pico_conveyor_wire.jpg" alt="Wiring Diagram" width="500"> <br>  
# 成果展示
<img src="image/conveyor_result.jpg" alt="Wiring Diagram" width="500"> <br> 
儲物站輸送：https://youtu.be/oQasGstUjkc <br>
車輛輸送:https://youtu.be/wuLO_iqoTJs <br>
整體運送流程：https://youtu.be/7L0yq6id8mw
