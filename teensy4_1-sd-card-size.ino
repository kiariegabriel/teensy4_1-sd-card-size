/*
* Check microSD card size in GB and print
*/



#include <SD.h>
#include <SPI.h>

//define the chip select pin for the built-in SD card slot on Teensy 4.1
const int chipSelect = BUILTIN_SDCARD;

void setup() {
  //initialise Serial communication at 9600 baud
  Serial.begin(9600);
  while (!Serial) {
    ; //wait for Serial monitor to open
  }
  
  //initialise the SD card
  Serial.print("Initialising SD card...");
  if (!SD.begin(chipSelect)) {
    Serial.println("Initialisation failed!");
    while (1); //halt if SD card initialisation fails
  }
  Serial.println("Initialisation done.");

  //get the SD card size in bytes
  uint64_t cardSize = SD.totalSize();
  
  //convert size to gigabytes for readability
  float cardSizeGB = cardSize / (1024.0 * 1024.0 * 1024.0);
  
  //print the SD card size
  Serial.print("SD Card Size: ");
  Serial.print(cardSize);
  Serial.println(" bytes");
  Serial.print("SD Card Size: ");
  Serial.print(cardSizeGB);
  Serial.println(" GB");
}

void loop() {
  
}