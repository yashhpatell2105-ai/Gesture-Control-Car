


void setup() {
  
  Serial.begin(9600);
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(7, OUTPUT);

  Serial.begin(9600);
  
}

void loop() {
  if (Serial.available()) {
    char c = Serial.read();

    if (c == '0')
    { 
    digitalWrite(3,LOW);
    digitalWrite(4,LOW);
    digitalWrite(6,LOW);
    digitalWrite(7,LOW);
    }
    
    if (c == '1') 
      {
    digitalWrite(3,HIGH);
    digitalWrite(4,LOW);
    digitalWrite(6,LOW);
    digitalWrite(7,HIGH);
    }
        
    if (c == '2')
      {
    digitalWrite(3,HIGH);
    digitalWrite(4,LOW);
    digitalWrite(6,HIGH);
    digitalWrite(7,LOW);
    }
    
    if (c == '3')
      {
    digitalWrite(3,LOW);
    digitalWrite(4,HIGH);
    digitalWrite(6,LOW);
    digitalWrite(7,HIGH);
    }
    
    if (c == '4') 
      {
    digitalWrite(3,LOW);
    digitalWrite(4,HIGH);
    digitalWrite(6,HIGH);
    digitalWrite(7,LOW);
    }
    
    if (c == '5')
      {
    digitalWrite(3,LOW);
    digitalWrite(4,LOW);
    digitalWrite(6,LOW);
    digitalWrite(7,LOW);
    }
  }
}
