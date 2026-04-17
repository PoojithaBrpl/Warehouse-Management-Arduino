# 📦 Warehouse Management System using Arduino

## 📌 Project Overview

This project simulates a **warehouse inventory management system** using Arduino. It detects and counts boxes using IR sensors and alerts when the warehouse is full.

---

## 👥 Team Members

* Sunidhi Shekar (PES1UG24AM410)
* Poojitha Lakshmi Bhaskara Rhagavendra (PES1UG24AM384)
* Nishanth Nag (PES1UG24AM381)

---

## 🧰 Components Used

* Arduino Uno
* 4 × IR Sensors
* I2C LCD Display (16x2)
* Buzzer
* Breadboard
* Connecting Wires

---

## ⚙️ Working Principle

* IR sensors detect the presence of boxes.
* Each sensor corresponds to one storage slot.
* The system counts total boxes and displays it on LCD.
* When all 4 slots are filled:

  * Buzzer turns ON
  * Warehouse is considered FULL

---

## 🔁 Algorithm

1. Initialize LCD and sensors
2. Continuously read IR sensor inputs
3. Update count when objects are detected/removed
4. Display total count on LCD
5. Activate buzzer if count reaches maximum

---

## 🔌 Circuit Diagram

![Circuit Diagram](circuit/circuit_diagram.jpg)

---

## 🖼️ Output

### Setup

![Setup](images/setup.jpg)

### Detection & Counting

![Output1](images/output1.jpg)
![Output2](images/output2.jpg)

---

## 💻 Code

The Arduino code is available in:

```
code/warehouse_management.ino
```

---

## 🚀 Future Improvements

* Add IoT (cloud monitoring)
* Mobile app integration
* Increase sensor capacity
* Database logging

---

## 📄 Documentation

Full project report available in:

```
docs/PROJECT_MPCA_G_AM_410_384_381.pdf
```

---

## ✅ Conclusion

This project demonstrates a simple and effective way to automate warehouse inventory tracking using embedded systems.
