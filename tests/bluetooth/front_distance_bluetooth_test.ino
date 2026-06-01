// 블루투스 모듈 설정//
#include <SoftwareSerial.h>

SoftwareSerial BTSerial(7,8);//RX,TX
char c ;


#define TRIG_PIN 10                                                                                       
#define ECHO_PIN 9

long duration = pulseIn(ECHO_PIN, HIGH);
long distance = (duration/2) / 29.1;

void setup() {

Serial.begin(9600);   // 기본 시리얼 포트 초기화 ( 컴퓨터와 통신) --내장함수//
BTSerial.begin(9600); // 소프트웨어 시리얼 포트 초기화 ( 블루투스 모듈과 통신)

pinMode(TRIG_PIN, OUTPUT);
pinMode(ECHO_PIN, INPUT);
}




void loop() {

while(1){
  
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH);
  long distance = (duration/2) / 29.1;

  if ( distance >10 ){
  Serial.print("Distancefront : ");
  Serial.print(distance);
  Serial.println(" cm");
  delay(1000);
  }

  else{
      Serial.print("Distancefront : ");
      Serial.print(distance);
      Serial.println(" cm");
      delay(1000);
    if (BTSerial.available()){
      char c =BTSerial.read();
      Serial.write(c);
  
      if(BTSerial.read()=='a' &&distance <10){
      
        delay(2000);
        Serial.print("arrive_rc");
        delay(1000);
        BTSerial.write("arrive");
        BTSerial.print("arrive");
       
      }
    }

  }}}
  
