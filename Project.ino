#define waterpump 8

// Define threshold //
const int thresholdValue = 300; 
// Values above this are "Dry" (Pump ON)
// Values below this are "Wet" (Pump OFF)

void setup() 
{
  Serial.begin(9600); 
  pinMode(waterpump, OUTPUT); 
  digitalWrite(waterpump, LOW);
}

void loop() 
{
  int MoistureValue = analogRead(A0); 
  
  Serial.print(MoistureValue);
  Serial.print("; ");

  if(MoistureValue > thresholdValue)
  {
    digitalWrite(waterpump, HIGH);
    Serial.println("Status: DRY -> Pump ON");
  }
  else
  {
    digitalWrite(waterpump, LOW); 
    Serial.println("Status: WET -> Pump OFF");
  }

  delay(500); 
}