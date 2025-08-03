int r_led = 2,y_led = 3, g_led = 4, w_led = 5;
int a0_read = 0;
void setup() {
  pinMode(A0,INPUT);
  pinMode(r_led,OUTPUT);
  pinMode(y_led,OUTPUT);
  pinMode(g_led,OUTPUT);
  pinMode(w_led,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  a0_read = analogRead(A0);
  Serial.println(a0_read);
  delay(20);
  if(a0_read <= 200) {
    digitalWrite(r_led,1);
    digitalWrite(y_led,0);
    digitalWrite(g_led,0);
    digitalWrite(w_led,0);
  }
  else if(a0_read <= 400) {
    digitalWrite(r_led,0);
    digitalWrite(y_led,1);
    digitalWrite(g_led,0);
    digitalWrite(w_led,0);
  }
  else if(a0_read <= 600){
    digitalWrite(r_led,0);
    digitalWrite(y_led,0);
    digitalWrite(g_led,1);
    digitalWrite(w_led,0);
  }
  else if(a0_read <= 800) {
    digitalWrite(r_led,0);
    digitalWrite(y_led,0);
    digitalWrite(g_led,0);
    digitalWrite(w_led,1);
  }
  else {
    digitalWrite(r_led,1);
    digitalWrite(y_led,1);
    digitalWrite(g_led,1);
    digitalWrite(w_led,1);
  }
}
  
