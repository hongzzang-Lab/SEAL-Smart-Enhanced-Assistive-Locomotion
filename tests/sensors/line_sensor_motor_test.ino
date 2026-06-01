// 모터 드라이버 연결 핀
#define LmotorCW 6
#define LmotorCCW 11
#define RmotorCW 3
#define RmotorCCW 5  //(digital)

// 적외선 센서 연결 핀
#define L_sensor 7
#define R_sensor 8

int Rval = 1;
int Lval = 1;


void setup() {
  
 Serial.begin(9600);   // 기본 시리얼 포트 초기화 ( 컴퓨터와 통신) -

  // 모터 핀을 출력으로 설정
pinMode(LmotorCW, OUTPUT);
pinMode(LmotorCCW, OUTPUT);
pinMode(RmotorCW, OUTPUT);
pinMode(RmotorCCW, OUTPUT);
/*
digitalWrite(LmotorCW, LOW);
digitalWrite(LmotorCCW,LOW);
digitalWrite(RmotorCW, LOW);
digitalWrite(RmotorCCW,LOW);
*/
  // 적외선 센서 핀을 입력으로 설정
pinMode(L_sensor, INPUT);
pinMode(R_sensor, INPUT);

}

void loop() {

if (digitalRead(L_sensor) == HIGH && digitalRead(R_sensor) == HIGH)
  {
   analogWrite(LmotorCW, 150);
   analogWrite(LmotorCCW, 0);
   analogWrite(RmotorCW, 150);
   analogWrite(RmotorCCW, 0);
  }

 else
 {
  analogWrite(LmotorCW, 0);
  analogWrite(LmotorCCW, 0);
  analogWrite(RmotorCW, 0);
  analogWrite(RmotorCCW, 0);
 }

//시리얼 모니터 확인

int Rval=digitalRead(R_sensor);
int Lval=digitalRead(L_sensor);

if(Rval==1 && Lval==1) {
  Serial.println("양쪽 감지");
}
else if(Rval==1) {
  Serial.println("우측 감지");
}
else if(Lval==1) {
  Serial.println("좌측 감지");
}
else {
  Serial.println("감지X");
}
delay(500);


}
