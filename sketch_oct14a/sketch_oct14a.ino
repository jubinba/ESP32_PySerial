#define MAX_BUFF_LEN           255

char c;
char str[MAX_BUFF_LEN];
uint8_t idx = 0;



void setup() {
  Serial.begin(115200);

}

void loop() {
  //Serial.println("Hello from ESP");
  //delay(500);
 if(Serial.available()>0){
  c= Serial.read(); // Read the character
  if(c !='\n'){ // Checking if still reading or if it is a newline character
    str[idx++] =c;

  }
  else { // Done Reading
      str[idx]= '\0';
      idx = 0;
      Serial.print("Recieved: ");
      Serial.println(str);


  }

 }
}
