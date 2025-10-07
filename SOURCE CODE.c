SOURCE CODE:
#include <SoftwareSerial.h>
SoftwareSerial sim800l(2, 3); 
#define Motion_Sensor A0 
bool Sensor_State; //Sensor_State
void setup()
{
 pinMode(Motion_Sensor, INPUT); 
sim800l.begin(9600);   
 Serial.begin(9600);  
 delay(1000);
}
void loop(
{
//SendSMS(); 
 Sensor_State = digitalRead(Motion_Sensor);   
 if (Sensor_State == HIGH) {            
 Serial.println("Sensor detect motion");   
 delay(200);                         
 SendSMS();                          
delay(4000);
 }
 else{
Serial.println(".");
 }
  if (sim800l.available()){          
    Serial.write(sim800l.read()); 
  }
}
void SendSMS()
{
  Serial.println("Sending SMS...");               
  sim800l.print("AT+CMGF=1\r");                   
  delay(100);
sim800l.print("AT+CMGS=\"+91**********\"\r");  
  delay(500);
  sim800l.print("security alert..... some on entered in your house!!!!!!! ");       
  delay(500);
  sim800l.print((char)26);
  delay(500);
  sim800l.println();
  Serial.println("Text Sent.");
  delay(500);

}  
