#define BA 3 //botão de abertura
#define BF 6  //botão de fechamento
#define BP 9  //botão de parada
#define BS 11 //botão que representa sensor de fim de curso
#define LedM 12 //Led representando o motor
#define LedC 13//Led representando a rotação do portão

//declaração dos pinos e definição das inputs/outputs
void setup(){
pinMode(BA, INPUT);
pinMode(BF, INPUT);
pinMode(BP, INPUT);
pinMode(BS, INPUT);
pinMode(LedM, OUTPUT);
pinMode(LedC, OUTPUT);

//o motor deverá estar desligado
digitalWrite(LedM, LOW);

}

//loop de repetição 
void loop(){
      //verificação se o botão de abertura foi acionado, 
      if(digitalRead(BA)== HIGH && digitalRead(BS)==LOW){
        digitalWrite(LedM, HIGH);
        digitalWrite(LedC, HIGH);
        
      }
      //caso particular de quando o usuário deixa precionado o botão de abertura, mas houve a detecção de fim de curso
      else
        if(digitalRead(BA)== HIGH && digitalRead(BS)==HIGH){
          digitalWrite(LedM, LOW);
          digitalWrite(LedC, LOW);
        }
     
//verificação se o botão de fechamento foi acionado
else
    if(digitalRead(BF)== HIGH && digitalRead(BS)==LOW){
      digitalWrite(LedM, HIGH);
      digitalWrite(LedC, LOW);
    }
  //caso particular de quando o usuário deixa precionado o botão de fechamneto, mas houve a detecção de fim de curso
    else
        if(digitalRead(BF)== HIGH && digitalRead(BS)==HIGH){
          digitalWrite(LedM, LOW);
          digitalWrite(LedC, LOW);
        }
//verificação se o botão de parada foi acionado
   else 
      if(digitalRead(BP)== HIGH){
        digitalWrite(LedM, LOW);
        digitalWrite(LedC, LOW);
      }
//verificação se o sensor de fim de curso detectou fim de percurso 
     
      else 
        if(digitalRead(BS)== HIGH) {
          digitalWrite(LedM, LOW); 
          digitalWrite(LedC, LOW);
   
        } 


 //delay(10);
}