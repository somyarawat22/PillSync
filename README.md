# 💊 PillSync: Smart Medicine Box with Bluetooth Reminder

### 📌 Project Overview
PillSync is an **IoT-based Smart Medicine Box** designed to remind patients to take their medicines on time.  
It uses **Arduino**, **RTC**, **IR sensors**, and **Bluetooth** to alert users and send notifications to a phone through a **Bluetooth Terminal app**.

---

## ⚙️ Hardware Setup

| Component | Arduino Pin |
|------------|--------------|
| RTC DS3231 | SDA → A4, SCL → A5 |
| HC-05 Bluetooth | TX → RX (0), RX → TX (1) |
| IR Sensor | OUT → D7 |
| Buzzer | + → D8 |
| LED | + → D9 |
| LCD (16x2) | RS → D12, EN → D11, D4-D7 → D5-D2 |

See `hardware_circuit_diagram.png` for detailed wiring.

---

## 🧩 Features
- Real-time medicine reminders using RTC.
- IR sensor detects pill removal.
- Buzzer and LED alert for reminders.
- Bluetooth communication with smartphone.
- Works with **Bluetooth Terminal App** (no custom app needed).

---

## 📡 Bluetooth Setup
1. Upload the Arduino code to your board.
2. Pair your phone with **HC-05** (default password: `1234` or `0000`).
3. Open **Serial Bluetooth Terminal** app (Android).
4. Connect to **HC-05**.
5. You’ll see messages like: pill reminder active take your pill...
   pill taken successfully
6.6. You can also send these commands through the terminal:

STATUS  → Shows current device status TIME    → Displays pill reminder time HELP    → Lists available commands

---

## 🧠 Project Files

| File | Description |
|------|--------------|
| `PillSync_Arduino.ino` | Main logic for pill reminder and detection |
| `PillSync_Bluetooth.ino` | Handles Bluetooth communication commands |
| `components_list.txt` | List of hardware components used |
| `hardware_circuit_diagram.png` | Visual connection diagram |
| `README.md` | Documentation and usage instructions |

---

## 🪛 Components Required
- Arduino Uno  
- RTC DS3231 Module  
- IR Sensor  
- Buzzer  
- 16x2 LCD Display  
- HC-05 Bluetooth Module  
- LED + 220Ω Resistor  
- Jumper Wires, Breadboard  
- 5V Power Supply / USB Cable  
- Medicine Box (with compartments)

---

## 🧩 How It Works
1. The RTC module tracks real-time.  
2. When the set time matches the medicine time → the **buzzer and LED** turn on.  
3. If the IR sensor detects the pill has been removed, the alert stops.  
4. Arduino sends real-time updates like:
- `"Take your Pill!"`  
- `"Pill taken successfully!"`  
- `"Pill Reminder Active"`  
to the **Bluetooth Terminal App** via **HC-05**.

---

## 🧠 Future Improvements
- Add Wi-Fi support using ESP32 for cloud sync.  
- Create a mobile app for reminders and analytics.  
- Add automatic pill dispenser with servo motors.

---

## 👩‍💻 Team Members
- **Kumar Kaushik Ayush (Team Lead)**  
- **Ayush Gaur**  
- **Somya Rawat**  
- **Vedansh Manwal**

**Course:** Fundamentals of IoT (TCS-331)  
**Institution:** Graphic Era Deemed University, Dehradun  

---

## 📅 License
This project is open-source and available for educational use under the **MIT License**.
