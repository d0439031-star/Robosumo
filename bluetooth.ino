#include<LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27,16,2);

void setup() {
  Serial.begin(9600);
  lcd.init();
  lcd.backlight();
  lcd.clear();
  lcd.print("Bluetooth");
  Serial.println("Bluetooth");
  delay(1000);
}

void loop() {
  if(Serial.available()>0);
{
  String Ch=Serial.readString();
  Serial.println(Ch);
  lcd.clear();
  lcd.print(Ch);
  delay(1000);
}
}



