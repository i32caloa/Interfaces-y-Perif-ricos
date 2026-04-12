// Nombre: Antonio Cañete López
// Email: i32caloa@uco.es
// P5. Técnica E/S sondeo

const int PIR[] = {4, 12, 13};
const int LED[] = {5, 6, 8};
const int POTEN = A0;

bool estadoAnterior[] = {LOW, LOW, LOW};

void setup(){
  
  Serial.begin(9600);
  
  for(int i = 0; i < 3; i++){
    pinMode(PIR[i], INPUT);
    pinMode(LED[i], OUTPUT);
  }
}

void loop(){

  int potencia = analogRead(POTEN);
  int tiempo = map(potencia, 0, 1023, 5, 20);
  
  for(int i = 0; i < 3; i++){
    
    bool detectar = digitalRead(PIR[i]);
    
    digitalWrite(LED[i], detectar);

    if(detectar == HIGH && estadoAnterior[i] == LOW){
      
      Serial.print("El PIR ");
      Serial.print(i + 1);
      Serial.println(" ha detectado un intruso");
          
    }
    
    estadoAnterior[i] = detectar;  
  }
  
  delay(tiempo);
}
