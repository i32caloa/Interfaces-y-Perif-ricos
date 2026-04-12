// C++ code
//
const int MAX_VALOR = 1000;
const int RANGO_MAX = 100;
const int TAMANO_PRIMO = 20;

void mostrar_numeros_primos(int min, int max){
  
  if(min>MAX_VALOR || max>MAX_VALOR){
    Serial.println("El rango introducido contiene valores mayores que 1000");
    return;
  }
  
  if(max - min > RANGO_MAX){
    Serial.println("El rango introducido es mayor que 100");
    return;
  }
    
  
  Serial.print("Los números primos entre ");
  Serial.print(min);
  Serial.print(" y ");
  Serial.print(max);
  Serial.println(" son:");
  
  for(int i = min; i <= max; i++){
    if(es_primo(i)){
      Serial.print(i);
      Serial.print(", ");
    }
  }
  Serial.println("");
}

bool es_primo(int num){
  
  bool res = false;
  if(num >= 2){
    res = (get_numero_divisores(num) == 2);
  }
  
  return res;        
}

int get_numero_divisores(int num){
  
  int count = 0;
  
  for(int i = 1; i <= num; i++){
    if(es_divisible_x_por_y(num, i)){
      count++;
    }
  }
  return count;
}


bool es_divisible_x_por_y(int x, int y){
  return ((x % y) == 0);
}

void inicializar_array(int vector[], int size, int valor){
  for(int i = 0; i < size; i++){
    vector[i] = valor;
  }
}

void encontrar_numeros_primos(int min, int max, int primos[], int size){
  if(min > MAX_VALOR || max > MAX_VALOR){
    Serial.println("El rango introducido contiene valores mayores que 1000");
  }
  else if(max - min > RANGO_MAX){
    Serial.println("El rango introducido es mayor que 100");
  } else {
    int index = 0;
    int i = min; 
    
    while(i <= max && index < size){
      if(es_primo(i)){
        primos[index] = i;
        index++;
      }
      i++;
    }
  }
}

int encontrar_primo(int primo, int primos[], int size){
  int res = -1;
  int i = 0;
  
	while(i < size && res == -1){
   	 if(primos[i] == primo){
      res = i;
     }
     i++;
    }
  return res;
}



void setup(){
  Serial.begin(9600);
  
  mostrar_numeros_primos(1, 15);
  
  int mis_primos[20];
  
  inicializar_array(mis_primos, 20, 0);
  encontrar_numeros_primos(1, 15, mis_primos, 20);
  
  int posicion = encontrar_primo(11, mis_primos, 20);
  Serial.print("El primo 11 esta en el indice: ");
  Serial.println(posicion);
  
  
}

void loop(){
  
}

    
