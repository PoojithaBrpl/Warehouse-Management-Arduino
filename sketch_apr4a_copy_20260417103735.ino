#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);

const int irPin1 = 2;
const int irPin2 = 3;
const int irPin3 = 4;
const int irPin4 = 5;
const int buzzerPin = 8;          

int count1 = 0, count2 = 0, count3 = 0, count4 = 0;
bool blocked1 = false, blocked2 = false, blocked3 = false, blocked4 = false;

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Total Items:");
  lcd.setCursor(0, 1);
  lcd.print("0");
  pinMode(irPin1, INPUT_PULLUP);
  pinMode(irPin2, INPUT_PULLUP);
  pinMode(irPin3, INPUT_PULLUP);
  pinMode(irPin4, INPUT_PULLUP);
  pinMode(buzzerPin, OUTPUT);     
  digitalWrite(buzzerPin, LOW);   
}

void checkSensor(int pin, bool &blocked, int &count) {
  bool detected = digitalRead(pin) == LOW;
  if (detected && !blocked) {
    blocked = true;
    count++;
    updateDisplay();
  } else if (!detected && blocked) {
    blocked = false;
    count--;
    updateDisplay();
  }
}

void updateDisplay() {
  int total = count1 + count2 + count3 + count4;
  lcd.setCursor(0, 1);
  lcd.print("    ");
  lcd.setCursor(0, 1);
  lcd.print(total);

 
  if (total >= 4) {
    digitalWrite(buzzerPin, HIGH); // buzzer ON
  } else {
    digitalWrite(buzzerPin, LOW);  // buzzer OFF
  }
}

void loop() {
  checkSensor(irPin1, blocked1, count1);
  checkSensor(irPin2, blocked2, count2);
  checkSensor(irPin3, blocked3, count3);
  checkSensor(irPin4, blocked4, count4);
  delay(50);
}