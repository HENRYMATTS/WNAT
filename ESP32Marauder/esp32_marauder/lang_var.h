#pragma once

#ifndef lang_var_h
#define lang_var_h


#include "configs.h"

//Starting window texts
inline PROGMEM const char text0_0[] = "Giving room for HardwareSerial...";
inline PROGMEM const char text0_1[] = "Started Serial";
inline PROGMEM const char text0_2[] = "Checked RAM";
inline PROGMEM const char text0_3[] = "Initialized SD Card";
inline PROGMEM const char text0_4[] = "Failed to Initialize SD Card";
inline PROGMEM const char text0_5[] = "Checked battery configuration";
inline PROGMEM const char text0_6[] = "Initialized temperature interface";
inline PROGMEM const char text0_7[] = "Initialized LED Interface";
inline PROGMEM const char text0_8[] = "Starting...";

//Single library (action) texts/Often used
inline PROGMEM const char text00[] = "Battery Level changed: ";
inline PROGMEM const char text01[] = "file closed";
inline PROGMEM const char text02[] = "Failed to open file '";
inline PROGMEM const char text03[] = "ON";
inline PROGMEM const char text04[] = "OFF";
inline PROGMEM const char text05[] = "Load";
inline PROGMEM const char text06[] = "Save As";
inline PROGMEM const char text07[] = "Exit";
inline PROGMEM const char text08[] = "Settings";
inline PROGMEM const char text09[] = "Back";
inline PROGMEM const char text10[] = "Channel:";
inline PROGMEM const char text11[] = "Touch screen to exit";
inline PROGMEM const char text12[] = "Cancel";
inline PROGMEM const char text13[] = "Save";
inline PROGMEM const char text14[] = "Yes";
inline PROGMEM const char text15[] = "Opening /update.bin...";
inline PROGMEM const char text16[] = "Close";
inline PROGMEM const char text17[] = "FAIL";
inline PROGMEM const char text18[] = "packets/sec: ";


//Menufunctions.cpp texts
inline PROGMEM const char text1_0[] = "SSID List";
inline PROGMEM const char text1_1[] = "Add SSIDs";
inline PROGMEM const char text1_2[] = "SSID: ";
inline PROGMEM const char text1_3[] = "Password:";
inline PROGMEM const char text1_4[] = "Setting disabled";
inline PROGMEM const char text1_5[] = "Setting on";
inline PROGMEM const char text1_6[] = "ESP32 Marauder ";
inline PROGMEM const char text1_7[] = "WiFi ";
inline PROGMEM const char text1_8[] = "Bad USB ";
inline PROGMEM const char text1_9[] = "Device ";
inline PROGMEM const char text1_10[] = "General Apps ";
inline PROGMEM const char text1_11[] = "Updating... ";
inline PROGMEM const char text1_12[] = "Select Method ";
inline PROGMEM const char text1_13[] = "Confirm Update ";
inline PROGMEM const char text1_14[] = "ESP8266 Update ";
inline PROGMEM const char text1_15[] = "Update Firmware ";
inline PROGMEM const char text1_16[] = "Language ";
inline PROGMEM const char text1_17[] = "Device Info ";
inline PROGMEM const char text1_18[] = "Settings ";
inline PROGMEM const char text1_19[] = "Bluetooth ";
inline PROGMEM const char text1_20[] = "WiFi Sniffers ";
inline PROGMEM const char text1_21[] = "WiFi Attacks ";
inline PROGMEM const char text1_22[] = "WiFi General ";
inline PROGMEM const char text1_23[] = "Bluetooth Sniffers ";
inline PROGMEM const char text1_24[] = "Bluetooth General ";
inline PROGMEM const char text1_25[] = "Shutdown WiFi ";
inline PROGMEM const char text1_26[] = "Shutdown BLE ";
inline PROGMEM const char text1_27[] = "Generate SSIDs ";
inline PROGMEM const char text1_28[] = "Clear SSIDs ";
inline PROGMEM const char text1_29[] = "Clear APs ";
inline PROGMEM const char text1_30[] = "Reboot";
inline PROGMEM const char text1_31[] = "Sniffers";
inline PROGMEM const char text1_32[] = "Attacks";
inline PROGMEM const char text1_33[] = "General";
inline PROGMEM const char text1_34[] = "Bluetooth Sniffer";
inline PROGMEM const char text1_35[] = "Detect Card Skimmers";
inline PROGMEM const char text1_36[] = "Test BadUSB";
inline PROGMEM const char text1_37[] = "Run Ducky Script";
inline PROGMEM const char text1_38[] = "Draw";
inline PROGMEM const char text1_39[] = "Web Update";
inline PROGMEM const char text1_40[] = "SD Update";
inline PROGMEM const char text1_41[] = "ESP8266 Update";
inline PROGMEM const char text1_42[] = "Probe Request Sniff";
inline PROGMEM const char text1_43[] = "Beacon Sniff";
inline PROGMEM const char text1_44[] = "Deauth Sniff";
inline PROGMEM const char text1_45[] = "Packet Monitor";
inline PROGMEM const char text1_46[] = "EAPOL/PMKID Scan";
inline PROGMEM const char text1_47[] = "Detect Pwnagotchi";
inline PROGMEM const char text1_48[] = "Detect Espressif";
inline PROGMEM const char text1_49[] = "Scan APs";
inline PROGMEM const char text1_50[] = "Beacon Spam List";
inline PROGMEM const char text1_51[] = "Beacon Spam Random";
inline PROGMEM const char text1_52[] = "Rick Roll Beacon";
inline PROGMEM const char text1_53[] = "Probe Req Flood";
inline PROGMEM const char text1_54[] = "Deauth Flood";
inline PROGMEM const char text1_55[] = "Join WiFi";
inline PROGMEM const char text1_56[] = "Select APs";
inline PROGMEM const char text1_57[] = "AP Clone Spam";
inline PROGMEM const char text1_58[] = "Raw Capture";
inline PROGMEM const char text1_59[] = "Station Sniff";
inline PROGMEM const char text1_60[] = "Clear Stations";
inline PROGMEM const char text1_61[] = "Select Stations";
inline PROGMEM const char text1_62[] = "Deauth Targeted";
inline PROGMEM const char text1_63[] = "Detect Pineapple";
inline PROGMEM const char text1_64[] = "Detect MultiSSID";
inline PROGMEM const char text1_65[] = "Select probe SSIDs";
inline PROGMEM const char text1_66[] = "GPS";  // Text label for GPS Menu in Main Menu
PROGMEM const char text1_67[] = "Funny SSID Beacon";


//SDInterface.cpp texts
inline PROGMEM const char text2_0[] = "Error, could not find update.bin";
inline PROGMEM const char text2_1[] = "Starting SD Update...";
inline PROGMEM const char text2_2[] = "Error, update.bin is empty";
inline PROGMEM const char text2_3[] = "\nRebooting...\n";
inline PROGMEM const char text2_4[] = "Could not load update.bin from /";
inline PROGMEM const char text2_5[] = "File size: ";
inline PROGMEM const char text2_6[] = "Writing file to partition...";
inline PROGMEM const char text2_7[] = "Written: ";
inline PROGMEM const char text2_8[] = "Written only : ";
inline PROGMEM const char text2_9[] = ". Retry?";
inline PROGMEM const char text2_10[] = " successfully";
inline PROGMEM const char text2_11[] = "Update complete";
inline PROGMEM const char text2_12[] = "Update could not complete";
inline PROGMEM const char text2_13[] = "Error Occurred. Error #: ";
inline PROGMEM const char text2_14[] = "Not enough space to begin OTA";

//Web.cpp texts
inline PROGMEM const char text3_0[] = "Configuring update server...\n\n";
inline PROGMEM const char text3_1[] = "IP address: ";
inline PROGMEM const char text3_2[] = "Update: ";
inline PROGMEM const char text3_3[] = "Bytes complete: ";
inline PROGMEM const char text3_4[] = "Update Success: ";
inline PROGMEM const char text3_5[] = "\nCompleted update server setup";

//WiFiScan.cpp texts
inline PROGMEM const char text4_0[] = " RSSI: ";
inline PROGMEM const char text4_1[] = "Potential Skimmer: ";
inline PROGMEM const char text4_2[] = "Already Connected";
inline PROGMEM const char text4_3[] = "Failed to connect";
inline PROGMEM const char text4_4[] = "Connected";
inline PROGMEM const char text4_5[] = "ForcePMKID";
inline PROGMEM const char text4_6[] = "ForceProbe";
inline PROGMEM const char text4_7[] = "SavePCAP";
inline PROGMEM const char text4_8[] = "Probe Flood";
inline PROGMEM const char text4_9[] = "Clearing APs...";
inline PROGMEM const char text4_10[] = "APs Cleared: ";
inline PROGMEM const char text4_11[] = "Clearing SSIDs...";
inline PROGMEM const char text4_12[] = "SSIDs Cleared: ";
inline PROGMEM const char text4_13[] = "Generating SSIDs...";
inline PROGMEM const char text4_14[] = "SSIDs Generated: ";        //Add spaces before to match : [15]
inline PROGMEM const char text4_15[] = "    Total SSIDs: ";        //Add spaces beforer to match : [14]
inline PROGMEM const char text4_16[] = "Shutting down WiFi...";
inline PROGMEM const char text4_17[] = "WiFi not currently initialized";
inline PROGMEM const char text4_18[] = "Shutting down BLE...";
inline PROGMEM const char text4_19[] = "BLE not currently initialized";
inline PROGMEM const char text4_20[] = "Firmware: Marauder";      //From 20 to 35 add spaces so : is in line like it is now
inline PROGMEM const char text4_21[] = "Version: ";
inline PROGMEM const char text4_22[] = "ESP-IDF: ";
inline PROGMEM const char text4_23[] = "WSL Bypass: enabled";
inline PROGMEM const char text4_24[] = "WSL Bypass: disabled";
inline PROGMEM const char text4_25[] = "Station MAC: ";
inline PROGMEM const char text4_26[] = "AP MAC: ";
inline PROGMEM const char text4_27[] = "";
inline PROGMEM const char text4_28[] = "SD Card: Connected";
inline PROGMEM const char text4_29[] = "SD Card Size: ";
inline PROGMEM const char text4_30[] = "SD Card: Not Connected";
inline PROGMEM const char text4_31[] = "SD Card Size: 0";
inline PROGMEM const char text4_32[] = "Battery Monitor: supported";
inline PROGMEM const char text4_33[] = "Battery Lvl: ";
inline PROGMEM const char text4_34[] = "Battery Monitor: not supported";
inline PROGMEM const char text4_35[] = "Internal temp: ";
inline PROGMEM const char text4_36[] = " Detect Espressif ";
inline PROGMEM const char text4_37[] = " Detect Pwnagotchi ";
inline PROGMEM const char text4_38[] = " Beacon Sniffer ";
inline PROGMEM const char text4_39[] = " Deauthentication Sniffer ";
inline PROGMEM const char text4_40[] = " Probe Request Sniffer ";
inline PROGMEM const char text4_41[] = " Bluetooth Sniff ";
inline PROGMEM const char text4_42[] = " Detect Card Skimmers ";
inline PROGMEM const char text4_43[] = "Scanning for\nBluetooth-enabled skimmers\nHC-03, HC-05, and HC-06...";
inline PROGMEM const char text4_44[] = " AP Scan ";
inline PROGMEM const char text4_45[] = "Clearing Stations...";
inline PROGMEM const char text4_46[] = "Stations Cleared: ";
inline PROGMEM const char text4_47[] = "Targeted Deauth";
inline PROGMEM const char text4_48[] = " Detect Pineapple ";
inline PROGMEM const char text4_49[] = " Detect MultiSSID ";

//Making tables
inline PROGMEM const char *text_table0[] = {text0_0, text0_1, text0_2, text0_3, text0_4, text0_5, text0_6, text0_7, text0_8};
inline PROGMEM const char *text_table1[] = {text1_0, text1_1, text1_2, text1_3, text1_4, text1_5, text1_6, text1_7, text1_8, text1_9, text1_10, text1_11, text1_12, text1_13, text1_14, text1_15, text1_16, text1_17, text1_18, text1_19, text1_20, text1_21, text1_22, text1_23, text1_24, text1_25, text1_26, text1_27, text1_28, text1_29, text1_30, text1_31, text1_32, text1_33, text1_34, text1_35, text1_36, text1_37, text1_38, text1_39, text1_40, text1_41, text1_42, text1_43, text1_44, text1_45, text1_46, text1_47, text1_48, text1_49, text1_50, text1_51, text1_52, text1_53, text1_54, text1_55, text1_56, text1_57, text1_58, text1_59, text1_60, text1_61, text1_62, text1_63, text1_64, text1_65, text1_66, text1_67};
inline PROGMEM const char *text_table2[] = {text2_0, text2_1, text2_2, text2_3, text2_4, text2_5, text2_6, text2_7, text2_8, text2_9, text2_10, text2_11, text2_12, text2_13, text2_14};
inline PROGMEM const char *text_table3[] = {text3_0, text3_1, text3_2, text3_3, text3_4, text3_5};
inline PROGMEM const char *text_table4[] = {text4_0, text4_1, text4_2, text4_3, text4_4, text4_5, text4_6, text4_7, text1_54, text4_9, text4_10, text4_11, text4_12, text4_13, text4_14, text4_15, text4_16, text4_17, text4_18, text4_19, text4_20, text4_21, text4_22, text4_23, text4_24, text4_25, text4_26, text4_27, text4_28, text4_29, text4_30, text4_31, text4_32, text4_33, text4_34, text4_35, text4_36, text4_37, text4_38, text4_39, text4_40, text4_41, text4_42, text4_43, text4_44, text4_45, text4_46, text4_47, text4_48, text4_49};

#endif
