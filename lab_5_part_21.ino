const int LED=9;
const int PIR=2;
void setup()
{
pinMode (LED, OUTPUT);
pinMode (PIR, INPUT);
digitalWrite(LED,HIGH);
delay (50);
digitalWrite (LED,LOW);
delay (50);
}
void loop()
{
if (digitalRead(PIR) == LOW)
{
digitalWrite(LED, LOW);
}

else
{
digitalWrite(LED, HIGH);
}
}