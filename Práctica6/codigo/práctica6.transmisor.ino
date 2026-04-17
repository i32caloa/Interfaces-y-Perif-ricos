//Nombre: Antonio Cañete López
//email: i32caloa@uco.es
//P6. Comunicación serie


const int PIN_PIR = 7;
  
void setup(){
  
  Serial.begin(9600);
  pinMode(PIN_PIR, INPUT);
  
}

void loop(){
  
  int pir = digitalRead(PIN_PIR);
  
  if(pir == HIGH){
    
    Serial.print("#-1-#");
    delay(3000);
  }
}