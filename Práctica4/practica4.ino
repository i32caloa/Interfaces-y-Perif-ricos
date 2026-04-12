//Nombre: Antonio Cañete López
//Email: i32caloa@uco.es
//PRACTICA 4 - Interrupciones

const int BTN_SENSOR = 2; 
const int BTN_FILTRO = 3; 

int datosDigitales[100]; 
int datosAnalogicos[100];
int indice = 0; 

volatile bool esSensorDigital = true; 
volatile int tipoFiltroDigital = 0; 
volatile int tipoFiltroAnalogico = 0; 

unsigned long tiempoAnterior = 0;
volatile unsigned long ultimoReboteSensor = 0;
volatile unsigned long ultimoReboteFiltro = 0;

void setup() {
  Serial.begin(9600);
  
  pinMode(BTN_SENSOR, INPUT);        
  pinMode(BTN_FILTRO, INPUT_PULLUP); 
  
  attachInterrupt(digitalPinToInterrupt(BTN_SENSOR), cambiarSensor, RISING);
  attachInterrupt(digitalPinToInterrupt(BTN_FILTRO), cambiarFiltro, FALLING);
}

void loop() {
  if (millis() - tiempoAnterior >= 100) {
    tiempoAnterior = millis();
    
    if (esSensorDigital) {
      datosDigitales[indice] = digitalReadSimulada(4);
    } else {
      datosAnalogicos[indice] = analogReadSimulada(A0);
    }
    
    indice++;
    
    if (indice >= 100) {
      if (esSensorDigital) {
        calcularFiltroDigital();
      } else {
        calcularFiltroAnalogico();
      }
      indice = 0; 
    }
  }
}

int digitalReadSimulada(int pin) {
  if (random(0, 2) == 0) {
    return LOW;
  } else {
    return HIGH;
  }
}

int analogReadSimulada(int pin) {
  return random(0, 1024); 
}

void cambiarSensor() {
  if (millis() - ultimoReboteSensor > 250) { 
    esSensorDigital = !esSensorDigital;
    indice = 0; 
    ultimoReboteSensor = millis();
  }
}

void cambiarFiltro() {
  if (millis() - ultimoReboteFiltro > 250) {
    if (esSensorDigital) {
      tipoFiltroDigital = (tipoFiltroDigital + 1) % 2; 
    } else {
      tipoFiltroAnalogico = (tipoFiltroAnalogico + 1) % 3; 
    }
    ultimoReboteFiltro = millis();
  }
}

void calcularFiltroDigital() {
  int resultado = 0;
  String nombreFiltro = "";
  
  for (int i = 0; i < 100; i++) {
    if (tipoFiltroDigital == 0 && datosDigitales[i] == LOW) {
      resultado++;
      nombreFiltro = "NumeroCeros";
    } else if (tipoFiltroDigital == 1 && datosDigitales[i] == HIGH) {
      resultado++;
      nombreFiltro = "NumeroUnos";
    }
  }
  imprimirResultado("Digital", nombreFiltro, resultado);
}

void calcularFiltroAnalogico() {
  float resultado = 0;
  String nombreFiltro = "";
  
  if (tipoFiltroAnalogico == 0) {
    nombreFiltro = "MediaParImpar";
    long sumaPar = 0, sumaImpar = 0;
    int cuentaPar = 0, cuentaImpar = 0;
    
    for (int i = 0; i < 100; i++) {
      if (datosAnalogicos[i] % 2 == 0) {
        sumaPar += datosAnalogicos[i];
        cuentaPar++;
      } else {
        sumaImpar += datosAnalogicos[i];
        cuentaImpar++;
      }
    }
    float mediaPar = (cuentaPar > 0) ? (float)sumaPar / cuentaPar : 0;
    float mediaImpar = (cuentaImpar > 0) ? (float)sumaImpar / cuentaImpar : 0;
    resultado = mediaPar * mediaImpar;
    
  } else if (tipoFiltroAnalogico == 1) {
    nombreFiltro = "Maximo";
    int maximo = datosAnalogicos[0];
    for (int i = 1; i < 100; i++) {
      if (datosAnalogicos[i] > maximo) maximo = datosAnalogicos[i];
    }
    resultado = maximo;
    
  } else if (tipoFiltroAnalogico == 2) {
    nombreFiltro = "Promedio";
    long suma = 0;
    for (int i = 0; i < 100; i++) {
      suma += datosAnalogicos[i];
    }
    resultado = (float)suma / 100.0;
  }
  imprimirResultado("Analogico", nombreFiltro, resultado);
}

void imprimirResultado(String sensor, String filtro, float valor) {
  Serial.print("Sensor: "); Serial.print(sensor);
  Serial.print(" | Filtro: "); Serial.print(filtro);
  Serial.print(" | Valor: "); Serial.println(valor);
}
