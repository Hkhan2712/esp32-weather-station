# 🌦️ ESP32 Weather Station

## 📌 Introduction
This mini project **Weather Station** is developed on **ESP32**, using **PlatformIO** to build and upload code, and supports simulation on **Wokwi**.  
The project can:
- Read temperature and humidity from DHT22 sensor
- Measure light intensity with LDR sensor
- Display data on OLED SSD1306 screen
- Trigger a buzzer alarm when thresholds are exceeded
- (Optional) Connect to MQTT to send data to a server

---

## 🛠️ Technologies Used
- [ESP32](https://www.espressif.com/en/products/socs/esp32)
- [PlatformIO IDE](https://platformio.org/install/ide?install=vscode) (runs on VSCode)
- [Wokwi Simulator](https://wokwi.com/) (hardware simulation online)
- C/C++ (Arduino framework)

---

## 🚀 Installation & Usage

### 1. Setup Environment
- Install [Visual Studio Code](https://code.visualstudio.com/)
- In VSCode, open **Extensions Marketplace** (`Ctrl + Shift + X`)
- Search and install **PlatformIO IDE**
- After installation, you will see the **PlatformIO (ant icon)** in the left sidebar

---

### 2. Clone the repository
```bash
git clone git@github.com:your-username/esp32-weather-station.git
cd esp32-weather-station
```

---

### 3. Build & Upload code to ESP32
1. Connect ESP32 to your computer via USB cable  
2. Open the project in VSCode (PlatformIO will automatically detect the `platformio.ini` file)  
3. At the bottom bar of VSCode, you will see PlatformIO actions:  
   - ✅ **Build**: compile the code  
   - 🔼 **Upload**: flash the code into ESP32  
   - 🔌 **Monitor**: open Serial Monitor to view logs from ESP32  
4. If you face issues detecting the COM port, check for USB-UART drivers (CP2102/CH340 depending on your board)  

---

### 4. Simulate with Wokwi
The project includes **`diagram.json`** for Wokwi simulation.  
There are 2 ways to run it:

#### 🔹 Option 1: Run on website
1. Go to [wokwi.com](https://wokwi.com/)  
2. Create a new ESP32 project  
3. Upload `diagram.json` and source code from the repo  
4. Click **Start Simulation**  

#### 🔹 Option 2: Run inside VSCode
1. Install **Wokwi Simulator** extension in VSCode  
2. Open the `diagram.json` file  
3. Click ▶️ **Run Simulation**  
4. The simulation result will appear directly inside VSCode  

---

## 📂 Project Structure
```
WeatherStation/
│── src/                 # Main source code
│── include/             # Header files
│── lib/                 # Custom libraries
│── test/                # Unit tests
│── platformio.ini       # PlatformIO configuration
│── diagram.json         # Wokwi simulation circuit
│── README.md            # Project documentation
```

---

## 📸 Demo
(Add screenshots of Wokwi simulation or real hardware here)

---

## 📜 License
This project is licensed under the **MIT License** 
