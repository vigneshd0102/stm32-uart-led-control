// STM32 UART LED Control Project

String command = "";

void setup() 
{
  pinMode(LED_BUILTIN, OUTPUT);

  Serial.begin(115200);

  Serial.println("STM32 UART LED Control Started");
  Serial.println("Type ON or OFF");
}

void loop() 
{
  if (Serial.available())
  {
    command = Serial.readStringUntil('\n');

    command.trim();

    if(command == "ON")
    {
      digitalWrite(LED_BUILTIN, HIGH);
      Serial.println("LED TURNED ON");
    }

    else if(command == "OFF")
    {
      digitalWrite(LED_BUILTIN, LOW);
      Serial.println("LED TURNED OFF");
    }

    else
    {
      Serial.println("INVALID COMMAND");
    }
  }
}
