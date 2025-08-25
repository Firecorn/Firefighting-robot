void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(A1,INPUT);
  pinMode(A2,INPUT);
  pinMode(A3,INPUT);
  pinMode(4, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(10,OUTPUT);
  pinMode(11,OUTPUT);
  pinMode(12,OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  int ir_right=analogRead(A1);
  int ir_left=analogRead(A2);
  int ir_middle=analogRead(A3);
  Serial.println("ir_right = "+ String(ir_right));
  Serial.println("ir_left = "+ String(ir_left));
  Serial.println("ir_middle = "+ String(ir_middle));
  delay(1000);
  if( ir_left>200 && ir_middle>200 && ir_right>200){//Forward-IR sensors didn't detect fire
    digitalWrite(8,HIGH);
    digitalWrite(10,LOW);
    digitalWrite(11,LOW);
    digitalWrite(12,HIGH);
    delay(500);
    digitalWrite(8,LOW);
    digitalWrite(10,LOW);
    digitalWrite(11,LOW);
    digitalWrite(12,LOW);
    delay(500);
    }
if ( ir_left>200 && ir_middle>200 && ir_right<200){//Turning Right-Right IR sensor detect fire
    digitalWrite(4,  LOW);
    digitalWrite(8,  LOW);
    digitalWrite(10, HIGH);
    digitalWrite(11, HIGH);
    digitalWrite(12, LOW);
    delay(500);
    digitalWrite(8,  LOW);
    digitalWrite(10, LOW);
    digitalWrite(11, LOW);
    digitalWrite(12, LOW);
    delay(500);
 }
if (ir_left<200 && ir_middle>200 && ir_right>200){//Turning left-Left IR sensor detect fire
  digitalWrite(4,  LOW);
  digitalWrite(8,  HIGH);
  digitalWrite(10, LOW);
  digitalWrite(11, HIGH);
  digitalWrite(12, LOW);
  delay(500);
  digitalWrite(9,  LOW);
  digitalWrite(10, LOW);
  digitalWrite(11, LOW); 
  digitalWrite(12, LOW);
  delay(500);
}
if (ir_left>200 && ir_middle<200 && ir_right>200){//Putting out-Middle IR sensor detect fire
  digitalWrite(8,  LOW);
  digitalWrite(10, LOW);
  digitalWrite(11, LOW);
  digitalWrite(12, LOW);
  digitalWrite(4,  HIGH);
  delay(3000);
  digitalWrite(4,  LOW);
}

    
}
