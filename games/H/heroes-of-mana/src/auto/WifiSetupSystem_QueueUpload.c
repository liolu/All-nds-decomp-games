#include "m2c.h"

s32 WifiSetupSequencer_Push(s32, s32);
s32 WifiSetupSequencer_Clear(s32);
extern void *sWifiSystem;

s32 WifiSetupSystem_QueueUpload(void) {
    WifiSetupSequencer_Clear(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4));
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4), 9);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4), 0xA);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4), 0xB);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4), 0xC);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4), 0xD);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4), 0xE);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4), 0x29);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4), 0x2A);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4), 0x25);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4), 0x26);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4), 0x27);
    return 1;
}
