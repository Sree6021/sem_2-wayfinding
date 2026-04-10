#include <Arduino.h> // <--- ADD THIS LINE AT THE VERY TOP
#include <BLEDevice.h>
#include <BLEUtils.h>
#include <BLEAdvertising.h>

// Name must match your JavaScript filters
#define BEACON_NAME "BM_Room_R4" 

// Standard Service UUID for Beacons (Eddystone)
#define SERVICE_UUID "0000FEAA-0000-1000-8000-00805F9B34FB"

void setup() {
  Serial.begin(115200);
  Serial.println("Initializing British Museum Beacon...");

  BLEDevice::init(BEACON_NAME);
  BLEServer *pServer = BLEDevice::createServer();
  BLEAdvertising *pAdvertising = BLEDevice::getAdvertising();
  
  pAdvertising->addServiceUUID(SERVICE_UUID);
  pAdvertising->setScanResponse(true);
  
  // iOS-friendly timing values
  pAdvertising->setMinPreferred(0x06);  
  pAdvertising->setMaxPreferred(0x12);
  
  BLEDevice::startAdvertising();
  
  Serial.println("------------------------------------");
  Serial.print("Beacon Name: ");
  Serial.println(BEACON_NAME);
  Serial.println("Status: BROADCASTING");
  Serial.println("------------------------------------");
}

void loop() {
  delay(5000); 
}