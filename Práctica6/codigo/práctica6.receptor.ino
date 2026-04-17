//Nombre: Antonio Cañete López
//email: i32caloa@uco.es
//P6. Comunicación serie

const int PIN_LED = 6;
String aviso = "";

void setup(){
  
  Serial.begin(9600);
  pinMode(PIN_LED, OUTPUT);
  
}

void loop(){
 
  if(Serial.available() > 0){
    
    char x = Serial.read();
    aviso += x;
    
    if(aviso == "#-1-#"){
      
      digitalWrite(PIN_LED, HIGH);
      delay(4000);
      digitalWrite(PIN_LED, LOW);
		
      aviso = "";
    } 
  }
}