// 전방, 후방 초음파센서 길이 측정//

#define TRIG_PIN 12                                                                         
#define ECHO_PIN 13
#define trigPinBack 10
#define echoPinBack 9

void setup() {
  Serial.begin(9600);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(trigPinBack , OUTPUT);
  pinMode(echoPinBack, INPUT);
}

void loop() {
 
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

  long backduration = pulseIn(echoPinBack, HIGH);
  long backdistance = (backduration/2) / 29.1;

  
  Serial.print("Distancefront : ");
  Serial.print(frontdistance);
  Serial.println(" cm");

  Serial.print("DistanceBack: ");
  Serial.print(backdistance);
  Serial.println(" cm");

  delay(1000);
}
