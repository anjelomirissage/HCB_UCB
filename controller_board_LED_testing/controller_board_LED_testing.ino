int d = 100;


void setup() {                
  // initialize the digital pin as an output.
 // pinMode(22, OUTPUT);
pinMode(23, OUTPUT); 
pinMode(24, OUTPUT); 
pinMode(25, OUTPUT); 
pinMode(25, OUTPUT); 
pinMode(26, OUTPUT); 
pinMode(27, OUTPUT); 
//pinMode(28, OUTPUT); 
//pinMode(29, OUTPUT); 

pinMode(30, OUTPUT); 
pinMode(31, OUTPUT); 
pinMode(32, OUTPUT); 
pinMode(33, OUTPUT); 
pinMode(34, OUTPUT); 
pinMode(35, OUTPUT); 
pinMode(36, OUTPUT); 
pinMode(37, OUTPUT); 
}

// the loop routine runs over and over again forever:
void loop() {
  
  for(int ledi=23;ledi<=27;ledi++)
  {
    digitalWrite(ledi, HIGH);   
  delay(d);               
  digitalWrite(ledi, LOW);    
  delay(d);
  }
  
    for(int ledj=30;ledj<=37;ledj++)
  {
    digitalWrite(ledj, HIGH);   
  delay(d);              
  digitalWrite(ledj, LOW);    
  delay(d);
  }

}
