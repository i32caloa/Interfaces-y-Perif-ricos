//Nombre: Antonio Cañete López
//Email: i32caloa@uco.es
//Práctica 3: Interfaz de E/S analógico
#include <LiquidCrystal.h>

const int PINLDR = A0;
const int PINPOT = A1;
const int PINLED = 6;

const int R_10k = 10.0;

int seconds = 0;

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void setup()
{
  Serial.begin(9600);
  lcd.begin(16, 2);
  
  pinMode(PINLDR, INPUT);
  pinMode(PINPOT, INPUT);
  pinMode(PINLED, OUTPUT);
  lcd.clear();
}

void loop()
{
  int lecturaPot = analogRead(PINPOT);
  int umbral = map(lecturaPot, 0, 1023, 0, 1000);
  
  int lecturaLDR = analogRead(PINLDR);
  float vOut = (lecturaLDR / 1023.00) * 5.0;
  
  int lux = 0;
  if(vOut < 5.0 && vOut > 0.0){
    float rLDR = (vOut * R_10k) / (5.0 - vOut);
    lux = 500.0 / rLDR;
  }
  
  if(lux <= umbral){
    digitalWrite(PINLED, HIGH);
  } else {
    digitalWrite(PINLED, LOW);
  }
  
  Serial.print("Umbral: ");
  Serial.println(umbral);
  Serial.print("Lux: ");
  Serial.println(lux);
  
  lcd.setCursor(0, 0);
  lcd.print("Lux: ");
  lcd.print(lux);
  lcd.print("      ");
  
  lcd.setCursor(0, 1);
  lcd.print("Umbral: ");
  lcd.print(umbral);
  lcd.print("    ");
  
}
