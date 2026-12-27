const int sensorPin=A0;
const float baselineTemp = 17.0;


void setup() {
  Serial.begin(9600);
  analogReference(INTERNAL);
  for(int pinNumber = 2; pinNumber <5; pinNumber++){
    pinMode(pinNumber, OUTPUT);
    digitalWrite(pinNumber, LOW);
  }
// above is just a for loop which is cycling through the pin numbers and assigning them as output and to LOW as they are all the same role
}

void loop() {
  int sensorVal = analogRead(sensorPin);
  Serial.print(" Sensor Value: ");
  Serial.print(sensorVal);
  float voltage = (sensorVal/1024.0)*1.0006; //1.0006 is my own multiplier based on the fact that i am using an adapter which changes voltage.
  Serial.print(", Volts: ");
  Serial.print(voltage);
  Serial.print(", degrees C: ");
  float temperature = (voltage - .5) * 100;
  Serial.print(temperature);
  Serial.print("\n");

  if(temperature < baselineTemp + 2){
    digitalWrite(2, LOW);
    digitalWrite(3,LOW);
    digitalWrite(4,HIGH);
    }
  else if(temperature >= baselineTemp + 2 && temperature < baselineTemp +4){
    digitalWrite(2, LOW);
    digitalWrite(3,HIGH);
    digitalWrite(4, LOW);}
  else if(temperature >= baselineTemp + 4 && temperature < baselineTemp +6){
    digitalWrite(2, HIGH);
    digitalWrite(3,LOW);
    digitalWrite(4, LOW);}
  delay(10);
  }
  

