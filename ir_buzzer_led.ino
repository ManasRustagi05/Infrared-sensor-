  
 int val = 0 ;  
 void setup()  
 {  
 Serial.begin(9600); // sensor buart rate  
 pinMode(8,INPUT);  // IR sensor output pin connected  
 pinMode(13,OUTPUT);  // LED  

 }  
 void loop()  
 {  
 val = digitalRead(8);  //  IR sensor output pin connected  
 Serial.println(val);  // see the value in serial monitor in Arduino IDE  
 delay(500);  
 if(val == 0 )  
 {  
 digitalWrite(13,HIGH);  // LED ON  
}  
 else  
 {  
 digitalWrite(3,LOW);  // LED OFF  
}  
 }
