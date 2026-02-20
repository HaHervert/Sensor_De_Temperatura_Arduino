#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

float temperatura;

void setup() {

  lcd.begin(16, 2);
  lcd.print("Temperatura");

}

void loop() {

  int lectura = analogRead(A0);

  int valorMap = map(lectura, 0, 1023, 0, 10000);

  temperatura = valorMap / 100.0;

  lcd.setCursor(0, 1);
  lcd.print(temperatura);
  lcd.print(" C   ");

  delay(1000);
}
