const int buzzerPin = 9; // Пин, к которому подключена пищалка
void setup() {
pinMode(buzzerPin, OUTPUT);
}
void loop() {
// Играем ноту (например, 1000 Гц)
tone(buzzerPin, 653); //ми
delay(400); // 0.5 секунды
noTone(buzzerPin);
tone(buzzerPin, 784); //соль 
delay(400);
noTone(buzzerPin);
delay(400); //end

tone(buzzerPin, 784); //соль 
delay(400);
noTone(buzzerPin);
tone(buzzerPin, 653); //ми
delay(400); // 0.5 секунды
noTone(buzzerPin);
delay(400);//end 

tone(buzzerPin, 880); //ля
delay(250); // 0.5 секунды
noTone(buzzerPin);
tone(buzzerPin, 784); //соль
delay(250); // 0.5 секунды
noTone(buzzerPin);

tone(buzzerPin, 880); //ля
delay(250); // 0.5 секунды
noTone(buzzerPin);
tone(buzzerPin, 784); //соль
delay(250); // 0.5 секунды
noTone(buzzerPin);

tone(buzzerPin, 880); //ля
delay(250); // 0.5 секунды
noTone(buzzerPin);
tone(buzzerPin, 784); //соль
delay(250); // 0.5 секунды
noTone(buzzerPin);

tone(buzzerPin, 880); //ля
delay(250); // 0.5 секунды
noTone(buzzerPin);
tone(buzzerPin, 784); //соль
delay(250); // 0.5 секунды
noTone(buzzerPin);

tone(buzzerPin, 880); //ля
delay(250); // 0.5 секунды
noTone(buzzerPin);
tone(buzzerPin, 988); //си
delay(250); // 0.5 секунды
noTone(buzzerPin);


delay(3000);
/*tone(3, 988);
delay(1000);
noTone(3);*/





  

  
}