// 초음파센서와 블루투스 연동
#define TRIG_PIN 12                                                                                       
#define ECHO_PIN 13
#define trigPinBack 10
#define echoPinBack 9

#include <SoftwareSerial.h>
SoftwareSerial BTSerial(7,8);//RX,TX

int L_sensor = A4;
int R_sensor = A3;

char c;

int L_motor_go= 11; 
int L_motor_back=6;
int R_motor_go=3;
int R_motor_back=5;

int Rval = 1;
int Lval = 1;


///////////////////////////////////

void setup() {

Serial.begin(9600);    
BTSerial.begin(9600);

pinMode(L_motor_go, OUTPUT);
pinMode(L_motor_back, OUTPUT);
pinMode(R_motor_go, OUTPUT); 
pinMode(R_motor_back, OUTPUT);

pinMode(TRIG_PIN, OUTPUT);
pinMode(ECHO_PIN, INPUT);
pinMode(trigPinBack, OUTPUT);
pinMode(echoPinBack, INPUT);

pinMode(L_sensor, INPUT);
pinMode(R_sensor, INPUT);

}

void straight() {
  analogWrite(L_motor_go, 152);
  analogWrite(L_motor_back, 0); 
  analogWrite(R_motor_go, 145);
  analogWrite(R_motor_back, 0);
}

void left() {
  analogWrite(L_motor_go, 0);
  analogWrite(L_motor_back,125);
  analogWrite(R_motor_go, 145);
  analogWrite(R_motor_back, 0);

  delay(700);

  analogWrite(L_motor_go, 0);
  analogWrite(L_motor_back, 0);
  analogWrite(R_motor_go, 0);
  analogWrite(R_motor_back, 0);

}

void right() {
  analogWrite(L_motor_go, 145);
  analogWrite(L_motor_back, 0);
  analogWrite(R_motor_go, 0);
  analogWrite(R_motor_back, 125);

  delay(400);
  analogWrite(L_motor_go, 0);
  analogWrite(L_motor_back, 0);
  analogWrite(R_motor_go, 0);
  analogWrite(R_motor_back, 0);


}

void stop(){
  analogWrite(L_motor_go, 0);
  analogWrite(L_motor_back, 0);
  analogWrite(R_motor_go, 0);
  analogWrite(R_motor_back, 0);
}


 void backright(){
  analogWrite(L_motor_back, 155);
  analogWrite(L_motor_go, 0);
  analogWrite(R_motor_back, 0);
  analogWrite(R_motor_go, 125);

  delay(400);

  analogWrite(L_motor_go, 0);
  analogWrite(L_motor_back, 0);
  analogWrite(R_motor_go, 0);
  analogWrite(R_motor_back, 0);
 }

void backleft(){
  analogWrite(L_motor_back, 0);
  analogWrite(L_motor_go, 125);
  analogWrite(R_motor_back, 155);
  analogWrite(R_motor_go, 0);
  delay(400);
  analogWrite(L_motor_go, 0);
  analogWrite(L_motor_back, 0);
  analogWrite(R_motor_go, 0);
  analogWrite(R_motor_back, 0);
  }






void back1() {
  analogWrite(L_motor_go, 0);
  analogWrite(L_motor_back, 162);
  analogWrite(R_motor_go, 0);
  analogWrite(R_motor_back, 155);

  delay(400);

  analogWrite(L_motor_go, 0);
  analogWrite(L_motor_back, 0);
  analogWrite(R_motor_go, 0);
  analogWrite(R_motor_back, 0);

}
  
void course_A() {
                    analogWrite(L_motor_go, 147);
                    analogWrite(L_motor_back, 0); 
                    analogWrite(R_motor_go, 140);
                    analogWrite(R_motor_back, 0); 
                    delay(1500);
              
                    analogWrite(L_motor_go, 0);
                    analogWrite(L_motor_back,120); 
                    analogWrite(R_motor_go, 140);
                    analogWrite(R_motor_back, 0);

                    delay(1100);
                    
                    analogWrite(L_motor_go, 147);
                    analogWrite(L_motor_back, 0); 
                    analogWrite(R_motor_go, 135);
                    analogWrite(R_motor_back, 0); 

                    delay(800);


                    analogWrite(L_motor_go, 0);
                    analogWrite(L_motor_back, 0); 
                    analogWrite(R_motor_go, 0);
                    analogWrite(R_motor_back, 0); 



                    while(1){//4

                    digitalWrite(TRIG_PIN, LOW);
                    delayMicroseconds(2);
                    digitalWrite(TRIG_PIN, HIGH);
                    delayMicroseconds(10);
                    digitalWrite(TRIG_PIN, LOW);

                    long frontduration = pulseIn(ECHO_PIN, HIGH);
                    long frontdistance = (frontduration/2) / 29.1;

                    digitalWrite(trigPinBack, LOW);
                    delayMicroseconds(2);
                    digitalWrite(trigPinBack, HIGH);
                    delayMicroseconds(10);
                    digitalWrite(trigPinBack, LOW);


                    long duration = pulseIn(echoPinBack, HIGH);
                    long distance = (duration/2) / 29.1;

                  

                     if(frontdistance>20 && distance >20 && distance <80 )   {//5 //1

                             if (digitalRead(L_sensor)==HIGH && digitalRead(R_sensor)==HIGH){ //2
                                straight();                            
                              } //2 닫음
                              else if (digitalRead(L_sensor)==HIGH && digitalRead(R_sensor)==LOW){ //IF문 2번 ELSE 1
                                    backright();
                                    left();
                                } //ELSE1 닫음

                              else if (digitalRead(L_sensor)==LOW && digitalRead(R_sensor)==HIGH){//ELSE 2                       
                                  backleft();
                                  right();
                                }   //ELSE 2 닫음
                                                           
                              else{//ELSE 3
                                back1();
                                stop();
                              }//EKSE 3 닫음
                          } //IF 1 닫음               

                        else if (frontdistance <20){// IF문 1의 ELSE 열음
                          stop();
                        } //닫음

                        else if ( frontdistance < 10 && digitalRead(L_sensor)==LOW && digitalRead(R_sensor)==LOW ){ //IF 1 ELSE2 열음
                          
                          Serial.print("도착했습니다");   
                          BTSerial.write("A arrive");
                          
                          delay(90000);
                          }  //닫음                  
                            
                       
                          
                    } //와일문 닫기
                }//COURSE_A 함수 닫기


void course_B(){
                    analogWrite(L_motor_go, 147);
                    analogWrite(L_motor_back, 0); 
                    analogWrite(R_motor_go, 140);
                    analogWrite(R_motor_back, 0); 

                    delay(1500);

                    analogWrite(L_motor_go, 160);
                    analogWrite(L_motor_back,0); 
                    analogWrite(R_motor_go, 0);
                    analogWrite(R_motor_back, 160);

                    delay(1400);

                    analogWrite(L_motor_go, 147);
                    analogWrite(L_motor_back, 0); 
                    analogWrite(R_motor_go, 140);
                    analogWrite(R_motor_back, 0); 

                    delay(400);

                    analogWrite(L_motor_go, 0);
                    analogWrite(L_motor_back, 0); 
                    analogWrite(R_motor_go, 0);
                    analogWrite(R_motor_back, 0); 


                    while(1){//4

                    digitalWrite(TRIG_PIN, LOW);
                    delayMicroseconds(2);
                    digitalWrite(TRIG_PIN, HIGH);
                    delayMicroseconds(10);
                    digitalWrite(TRIG_PIN, LOW);

                    long frontduration = pulseIn(ECHO_PIN, HIGH);
                    long frontdistance = (frontduration/2) / 29.1;

                    digitalWrite(trigPinBack, LOW);
                    delayMicroseconds(2);
                    digitalWrite(trigPinBack, HIGH);
                    delayMicroseconds(10);
                    digitalWrite(trigPinBack, LOW);

                    
                    long duration = pulseIn(echoPinBack, HIGH);
                    long distance = (duration/2) / 29.1;

                        if(frontdistance>20 && distance >20 && distance <80 ){//5

                             if (digitalRead(L_sensor)==HIGH && digitalRead(R_sensor)==HIGH)
                              {
                                straight();                            
                              }
                              else if (digitalRead(L_sensor)==HIGH && digitalRead(R_sensor)==LOW)
                              { 
                                    backright();
                                    left();
                                }

                              else if (digitalRead(L_sensor)==LOW && digitalRead(R_sensor)==HIGH)
                              {                         
                                  backleft();
                                  right();
                                }   
                                                           
                              else{
                                back1();
                                delay(500);
                                stop();
                              }  }                     

                        else if (frontdistance <20){
                          stop();
                        }

                        else if ( frontdistance < 10 && digitalRead(L_sensor)==LOW && digitalRead(R_sensor)==LOW){
                          
                          Serial.print("B arrive");   
                          BTSerial.write("B arrive");
                          delay(9000);
                        }                          
                          
                          }
             
                }






void loop() {//1
     

      if (BTSerial.available()){
        char c =BTSerial.read();
        Serial.write(c); 
        //2
                if( c == 'a'){
                    course_A();}
                
                else if ( c== 'b'){
                    course_B();
                }

                else {
                  stop();
                }
              
      }       
      }
              



