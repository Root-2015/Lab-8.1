/*Lab 8.1: 
 * Tyler Gangestad
 * Date: 7/18/2026
 * tgangestad93142@uat.edu
 */
 
//preamble
#include <WiFi.h>
#include <IOXhop_FirebaseESP32.h>
#include "Secrete.h"
#include <M5Core2.h>


void setup() {
  //Serial setup
  Serial.begin(115200);
  WiFi.begin(SECRET_SSID,SECRET_PASS);
  Serial.print("connecting");
  while (!Serial) {
    ; // wait for serial port to connect.
  }
    while (WiFi.status() != WL_CONNECTED) {
      Serial.print(".");
      delay(500);
      // wait for Wifi port to connect.
  }
  Serial.println();
  Serial.print("Connected: ");
  Serial.println(WiFi.localIP());
  
  //M5core2 Setup
  M5.begin();
  M5.IMU.Init();
  M5.Lcd.fillScreen(BLACK);
  M5.Lcd.setTextSize(2);

  Firebase.begin(SECRET_FIREBASE_HOST,SECRET_FIREBASE_APIKEY);
  Firebase.setString("WHATCOLOR", "YELLOW");
}

void loop(){
  String fireStatus = Firebase.getString("WHATCOLOR");
  if (fireStatus == "YELLOW"){
    Serial.println("TURN TO YELLOW!");
    M5.Lcd.fillScreen(YELLOW);
    }
  else if (fireStatus == "BLUE"){
    Serial.println("TURN TO BLUE!");
    M5.Lcd.fillScreen(BLUE);
    } 
  else{
    Serial.println ("COLOR NOT FOund. WRITE YELLOW OR BLUE TO CONTINUE");
    }
  }
