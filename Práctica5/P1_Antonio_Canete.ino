//  Antonio Cañete López
//  i32caloa@uco.es
//  Práctica 1: Números primos

void mostrar_numeros_primos(int min, int max){
  
  if(min>1000 || max>1000){
    Serial.println("El rango introducido contiene valores mayores que 1000");
    return;
  }
  
  if(max - min > 100){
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
  
  if(num < 2) return false;
  return get_numero_divisores(num) == 2;
        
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
  if((x % y) == 0){
    return true;
  } else {
    return false;
  }
}

void inicializar_array(int V[], int size, int valor){
  for(int i = 0; i < size; i++){
    V[i] = valor;
  }
}

void encontrar_numeros_primos(int min, int max, int primos[], int size){
  if(min>1000 || max>1000){
    Serial.println("El rango introducido contiene valores mayores que 1000");
    return;
  }
  
  if(max - min > 100){
    Serial.println("El rango introducido es mayor que 100");
    return;
  }
  
  int index = 0;
  for(int i = 0; i <=max; i++){
    if(es_primo(i) && index < size){
      primos[index] = i;
      index++;
    }
  }
}

int encontrar_primo(int primo, int primos[], int size){
  for(int i=0; i<size; i++){
    if(primos[i] == primo){
      return i;
    }
  }
  return -1;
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

    