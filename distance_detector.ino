#include <Wire.h>                                                             
  #include <LiquidCrystal_I2C.h>
                                                                                
  #define ledpin 7 // pin 7
  #define trigpin 3 // pin 3                                                            
  #define echopin 2 // pin 2

  LiquidCrystal_I2C lcd(0x27, 16, 2);

  long duration;
  float distance;
  float lastDistance = 0; 

  void setup()
  {
    Serial.begin(9600);
    pinMode(trigpin, OUTPUT);
    pinMode(echopin, INPUT);
    pinMode(ledpin, OUTPUT);
    lcd.init();
    lcd.backlight();
    lcd.setCursor(5, 0);
    lcd.print("cm");  
  }

  void loop()
  {
    digitalWrite(trigpin, LOW);
    delayMicroseconds(5);
    digitalWrite(trigpin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigpin, LOW);

    duration = pulseIn(echopin, HIGH, 30000);
    distance = (duration * 0.0343) / 2;

    if (abs(distance - lastDistance) > 0.5) {
      lcd.setCursor(0, 0);
      lcd.print("     ");    
      lcd.setCursor(0, 0);
      lcd.print(distance, 1); 
      lastDistance = distance;

      Serial.print("Distance: ");
      Serial.print(distance);
      Serial.println(" cm");
    }

    if (distance < 25 && distance > 0) {
      digitalWrite(ledpin, HIGH);
      delay(200);
      digitalWrite(ledpin, LOW);
      delay(200);
    } else {
      digitalWrite(ledpin, LOW);
    }

    delay(100);
  }