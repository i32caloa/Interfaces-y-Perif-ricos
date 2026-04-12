//Nombre: Antonio Cañete López
//email: i32caloa@uco.es
//Práctica 2: Interfaz de E/S digital

const int LEDS[5] = {11, 10, 9, 8, 3};
const int PIN_INTERRUPTOR(13);
int cambio = -1;
int count = 0;

void setup(){
  
  Serial.begin(9600);
  
  for(int i=0; i<5; i++){
    pinMode(LEDS[i], OUTPUT);
  }
  
  pinMode(PIN_INTERRUPTOR, INPUT);
  
}

void loop(){
  
  int estado = digitalRead(PIN_INTERRUPTOR);
  
  if(estado != cambio){
    if(cambio != -1){
      count++;
      Serial.print("El interruptor ha sido accionado ");
      Serial.print(count);
      Serial.println(" veces");
    }
    cambio = estado;
  }
  
  if(digitalRead(PIN_INTERRUPTOR) == 0){
    for(int i = 0; i<5 ; i++){
      digitalWrite(LEDS[i], HIGH);
      delay(250);
      digitalWrite(LEDS[i], LOW);
    }
  } else if(digitalRead(PIN_INTERRUPTOR) == 1){
      for(int i = 5; i>=0 ; i--){
      digitalWrite(LEDS[i], HIGH);
      delay(250);
      digitalWrite(LEDS[i], LOW);
    }
  }
}
