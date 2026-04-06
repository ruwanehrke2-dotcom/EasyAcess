#include <Keyboard.h>
//Buttons bing
bool bing1 = true;
bool bing2 = true;
bool bing3 = true;

//
bool openBing1 = false;
bool openBing2 = false;
bool openBing3 = false;

//Button
const int lButton1 = 2;
const int lButton2 = 3;
const int lButton3 = 4;
const int lButton4 = 5;
const int rButton5 = 6;
const int rButton6 = 7;
const int rButton7 = 8;
const int rButton8 = 9;


String sApp1 = "Folder";
String sWeb1 = "https://www.onshape.com";
String sSerch1 = "Hi";

void setup() {
  //Input
  pinMode(lButton1 , INPUT_PULLUP);
  pinMode(lButton2 , INPUT_PULLUP);
  pinMode(lButton3 , INPUT_PULLUP);
  pinMode(lButton4 , INPUT_PULLUP);
  pinMode(rButton5 , INPUT_PULLUP);
  pinMode(rButton6 , INPUT_PULLUP);
  pinMode(rButton7 , INPUT_PULLUP);
  pinMode(rButton8 , INPUT_PULLUP);
  

  Serial.begin(9600);

}

void openApp(){
  //process
  Keyboard.press(KEY_LEFT_GUI);
  Keyboard.press('r');
  delay(100);
  Keyboard.releaseAll();

  delay(500);

  Keyboard.print(sApp1);
  delay(100);

  Keyboard.press(KEY_RETURN);

  Keyboard.releaseAll();
}
void openWeb(){
  //process
  Keyboard.press(KEY_LEFT_GUI);
  Keyboard.press('r');
  delay(100);
  Keyboard.releaseAll();

  delay(500);

  Keyboard.print("msedge");
    Keyboard.press(KEY_RETURN);
    delay(100);
  Keyboard.releaseAll();

  delay(1500);

  Keyboard.print(sWeb1);
    delay(100);

    Keyboard.press(KEY_RETURN);
    delay(100);
    Keyboard.releaseAll();

delay(3000);
}
void SearchBar(){
delay(50); // debounce

    // Open Windows search (press Windows key)
    Keyboard.press(KEY_LEFT_GUI);
    delay(100);
    Keyboard.releaseAll();

    delay(500);

    // Type what you want to open
    Keyboard.print("Arduino");

    delay(500);

    // Press Enter
    Keyboard.press(KEY_RETURN);
    delay(100);
    Keyboard.releaseAll();
  }

void loop() {
  //lButton1****************************************************************
  if(digitalRead(lButton1) == LOW){
   sWeb1 = "https://www.google.com/";

    openWeb();
    
  }
  //lButton2************************************************************
  if(digitalRead(lButton2) == LOW){
    sApp1 = "cmd"; 

   openApp();
  }
  //lButton3************************************************************
  if(digitalRead(lButton3) == LOW){
  sApp1 = "notepad"; 

   openApp();
  }
  //lButton4***********************************************************
  if(digitalRead(lButton4) == LOW){
     sApp1 = "documents"; 

   openApp();
   
    
  } 
  //rButton5******************************************************
  if(digitalRead(rButton5) == LOW){
     
    sSerch1 = "arduino"; 

   SearchBar();
   
      
  } 
  //rButton6******************************************************
  if(digitalRead(rButton6) == LOW){
     sWeb1 = "https://chatgpt.com";

    openWeb();
    
  } 
  //rButton7******************************************************
  if(digitalRead(rButton7) == LOW){
    sWeb1 = "https://www.youtube.com/"; 

   openWeb();
  } 
  //rButton8 ******************************************************
  if(digitalRead(rButton8) == LOW){
    sWeb1 = "https://www.onshape.com"; 

   openWeb();
  } 
  
  
  }
  
