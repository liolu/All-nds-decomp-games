#include "m2c.h"

s32 WifiSetupSequencer_Push(s32, s32);
s32 WifiSetupSequencer_Clear(s32);
extern void *sWifiSystem;

s32 WifiSetupSystem_QueueLoginDownload(void) {
    WifiSetupSequencer_Clear(M2C_FIELD(sWifiSystem, s32 *, 0x34bc));
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 0);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 1);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 3);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 4);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 6);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 7);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 9);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 0xA);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 0xB);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 0xC);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 0xD);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 0xE);
    return 1;
}
