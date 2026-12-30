#include "m2c.h"

s32 WifiSetupSequencer_Push(s32, s32);
s32 WifiSetupSequencer_Clear(s32);
extern void *sWifiSystem;

void WifiSetupSystem_QueueDisconnect(void) {
    WifiSetupSequencer_Clear(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4));
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4), 8);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4), 5);
    WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4), 2);
}
