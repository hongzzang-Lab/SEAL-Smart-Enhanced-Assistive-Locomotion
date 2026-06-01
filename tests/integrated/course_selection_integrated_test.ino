// 초음파센서와 블루투스 연동
#define TRIG_PIN 12                                                                                       
#define ECHO_PIN 13
#define trigPinBack 10
#define echoPinBack 9

#include <SoftwareSerial.h>
SoftwareSerial BTSerial(7,8);//RX,TX

char c;


int L_motor_go= 11; 
int L_motor_back=6;
int R_motor_go=3;
int R_motor_back=5;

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

}

void course_A() {
                    analogWrite(L_motor_go, 143);
                    analogWrite(L_motor_back, 0); 
                    analogWrite(R_motor_go, 143);
                    analogWrite(R_motor_back, 0); 
                    delay(1500);
              
                    analogWrite(L_motor_go, 0);
                    analogWrite(L_motor_back,120); 
                    analogWrite(R_motor_go, 140);
                    analogWrite(R_motor_back, 0);

                    delay(2000);
                    
                    analogWrite(L_motor_go, 143);
                    analogWrite(L_motor_back, 0); 
                    analogWrite(R_motor_go, 153);
                    analogWrite(R_motor_back, 0); 

                    delay(1500);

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

                        if(distance >20 && distance <80 ){//5
                            
                            Serial.print("Distancefront : ");
                            Serial.print(frontdistance);
                            Serial.println(" cm");

                            Serial.print("Distanceback : ");
                            Serial.print(distance);
                            Serial.println(" cm");
                            
                           
                            analogWrite(L_motor_go, 123);
                            analogWrite(L_motor_back, 0); 
                            analogWrite(R_motor_go, 130);
                            analogWrite(R_motor_back, 0); 

                            if ( frontdistance < 30 ){ 
                               analogWrite(L_motor_go, 123);
                               analogWrite(L_motor_back, 0); 
                               analogWrite(R_motor_go, 130);
                               analogWrite(R_motor_back, 0); 
                               
                               analogWrite(L_motor_go, 0);
                               analogWrite(L_motor_back, 0); 
                               analogWrite(R_motor_go, 0);
                               analogWrite(R_motor_back, 0);

                               Serial.print("arrive_rc");
                               
                               BTSerial.write("arrive  A course");
                               BTSerial.print("arrive  A course");

                               delay(50000);

                            }
                          }//5

                        else {//6
                  
                            Serial.print("Distancefront : ");
                            Serial.print(frontdistance);
                            Serial.println(" cm");
                      
                            Serial.print("Distanceback : ");
                            Serial.print(distance);
                            Serial.println(" cm");

                            analogWrite(L_motor_go, 0);
                            analogWrite(L_motor_back, 0); 
                            analogWrite(R_motor_go, 0);
                            analogWrite(R_motor_back, 0);
                          
                          }  //6
                        }
                }

void course_B(){
                    analogWrite(L_motor_go, 143);
                    analogWrite(L_motor_back, 0); 
                    analogWrite(R_motor_go, 150);
                    analogWrite(R_motor_back, 0); 

                    delay(1500);

                    analogWrite(L_motor_go, 140);
                    analogWrite(L_motor_back,0); 
                    analogWrite(R_motor_go, 0);
                    analogWrite(R_motor_back, 120);

                    delay(1200);

                    analogWrite(L_motor_go, 143);
                    analogWrite(L_motor_back, 0); 
                    analogWrite(R_motor_go, 153);
                    analogWrite(R_motor_back, 0); 

                    delay(1500);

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

                        if(distance >20 && distance <80 ){//5
                            
                            Serial.print("Distancefront : ");
                            Serial.print(frontdistance);
                            Serial.println(" cm");

                            Serial.print("Distanceback : ");
                            Serial.print(distance);
                            Serial.println(" cm");
                            
                           

                            analogWrite(L_motor_go, 123);
                            analogWrite(L_motor_back, 0); 
                            analogWrite(R_motor_go, 130);
                            analogWrite(R_motor_back, 0); 

                            if ( frontdistance < 30 ){ 
                               analogWrite(L_motor_go, 123);
                               analogWrite(L_motor_back, 0); 
                               analogWrite(R_motor_go, 130);
                               analogWrite(R_motor_back, 0); 
                               
                               analogWrite(L_motor_go, 0);
                               analogWrite(L_motor_back, 0); 
                               analogWrite(R_motor_go, 0);
                               analogWrite(R_motor_back, 0);

                               Serial.print("arrive_rc");
                               
                               BTSerial.write("arrive B course");
                               BTSerial.print("arrive B course");
                               delay(5000);

                            }
                          }//5

                        else {//6
                  
                            Serial.print("Distancefront : ");
                            Serial.print(frontdistance);
                            Serial.println(" cm");

                            

                            Serial.print("Distanceback : ");
                            Serial.print(distance);
                            Serial.println(" cm");

                            
                            
                            analogWrite(L_motor_go, 0);
                            analogWrite(L_motor_back, 0); 
                            analogWrite(R_motor_go, 0);
                            analogWrite(R_motor_back, 0);
                          
                          }  //6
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
                        
                       
                        Serial.print("Distancefront : ");
                        Serial.print(frontdistance);
                        Serial.println(" cm");

                        Serial.print("Distanceback : ");
                        Serial.print(distance);
                        Serial.println(" cm");
                }          
      }       
      }
              



