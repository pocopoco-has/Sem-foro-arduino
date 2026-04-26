bool pedidopeaton = false;
int V=9;
int A=10;
int R=8;
int b=4;
int estado= 0;
unsigned long tiempoanterior = 0;
int intervalo = 5000;
void setup(){
  pinMode(V, OUTPUT);
  pinMode(A, OUTPUT);
  pinMode(R, OUTPUT);
  pinMode(b, INPUT_PULLUP);
}
  void loop(){
    if(digitalRead(b) == LOW){
      pedidopeaton = true;
    }
    if(millis()-tiempoanterior >= intervalo){
      tiempoanterior = millis();

      estado++;

      if (estado > 2) estado = 0;
    }
    if (estado == 0){
      digitalWrite(V, HIGH);
      digitalWrite(A, LOW);
      digitalWrite(R, LOW);

      intervalo = pedidopeaton ?
      1000 : 2000;
    } else if (estado == 1) {
      digitalWrite(V, LOW);
      digitalWrite(A, HIGH);
      digitalWrite(R, LOW);
       
       intervalo = 500;
    } else if (estado == 2){
    digitalWrite(V, LOW);
    digitalWrite(A, LOW);
    digitalWrite(R, HIGH);

    intervalo = 1000;
    

    pedidopeaton = false;
    }
  }
    
