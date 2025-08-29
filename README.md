# 🔥 Fire & Gas Detection System

A Fire & Gas Detection System designed to **enhance safety** by monitoring hazardous gases and fire risks in real time.  
This project uses an **Arduino**, **MQ-2 Gas Sensor**, **Flame Sensor**, **Buzzer/LED for alerts**, and a **GSM module** to send SMS notifications when fire or gas leakage is detected.  
It is suitable for both **industrial** and **domestic** environments.  

---

## 🚀 Features
- Detects **flammable gas leakage** using MQ-2 sensor  
- Detects **fire/flames** using a flame sensor  
- Provides **real-time alerts** via buzzer and LED  
- Sends **SMS alerts** to a registered phone number using GSM module  
- Simple and cost-effective safety solution  

---

## 🛠️ Components Required
- Arduino UNO / Nano  
- MQ-2 Gas Sensor  
- Flame Sensor  
- GSM Module (SIM800L / SIM900)  
- Buzzer  
- LED  
- Jumper wires & Breadboard  
- Power supply  

---

## ⚡ Circuit Connections

| Component       | Arduino Pin |
|-----------------|-------------|
| MQ-2 Gas Sensor | A0          |
| Flame Sensor    | D2          |
| Buzzer          | D3          |
| LED             | D4          |
| GSM RX          | D7          |
| GSM TX          | D8          |

---

## 📜 Code
The main Arduino sketch is available in **`fire_gas_detection.ino`**.  

Key operations in the code:
- Reads **gas sensor analog values** and compares them with a threshold  
- Reads **flame sensor digital output** (LOW = fire detected)  
- Activates **buzzer & LED** when danger is detected  
- Sends **SMS alerts** to the registered mobile number via GSM  

---

## 📲 How SMS Alerts Work
- The GSM module is initialized with AT commands  
- When fire or gas is detected, Arduino sends an SMS to the registered phone number  

Example alerts:
- Gas detected → `ALERT: Gas Leakage Detected!`  
- Fire detected → `ALERT: Fire Detected!`  

---

## 🔧 Setup Instructions
1. Connect all components as per the circuit connections  
2. Upload the Arduino code from **`fire_gas_detection.ino`** using Arduino IDE  
3. Insert a SIM card into GSM module  
4. Replace `+91XXXXXXXXXX` in the code with your phone number  
5. Power the system and monitor via Serial Monitor  

---

## 🖼️ System Demo
- **Normal condition** → Buzzer & LED OFF, no SMS sent  
- **Gas leakage detected** → Buzzer & LED ON, SMS alert sent  
- **Fire detected** → Buzzer & LED ON, SMS alert sent  

---

## ⚠️ Important Notes
- Adjust the **gasThreshold** experimentally for accurate detection  
- Ensure GSM module has strong **network coverage**  
- GSM modules require a stable **5V/2A power supply** for reliable SMS sending  

---

## 📌 Future Enhancements
- Add **IoT (Blynk / MQTT / Firebase)** for online monitoring  
- Integrate **temperature & humidity sensors** for extra safety  
- Replace SMS with **mobile app push notifications**  

---

## 👨‍💻 Author
Developed as a **safety project** using Arduino.  
Feel free to fork, improve, and contribute! 🚀
