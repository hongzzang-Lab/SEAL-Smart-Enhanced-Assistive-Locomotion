// 모터 드라이버 연결 핀
#define LmotorCW 9
#define LmotorCCW 6
#define RmotorCW 10
#define RmotorCCW 5 //(digital)


void setup() {
 Serial.begin(9600);   // 기본 시리얼 포트 초기화 ( 컴퓨터와 통신) -

  // 모터 핀을 출력으로 설정
pinMode(LmotorCW, OUTPUT);
pinMode(LmotorCCW, OUTPUT);
pinMode(RmotorCW, OUTPUT);
pinMode(RmotorCCW, OUTPUT);
}

void loop() {

   analogWrite(LmotorCW, 100);
   analogWrite(LmotorCCW, 0);
   analogWrite(RmotorCW, 100);
   analogWrite(RmotorCCW, 0);
  
}