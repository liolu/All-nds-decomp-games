#include "m2c.h"

u32 WifiSetupSequencer_Step(s32);
extern void *sWifiSystem;

s32 WifiSetupSystem_RunLoginDownload(void) {
    u32 status;

    status = WifiSetupSequencer_Step(M2C_FIELD(sWifiSystem, s32 *, 0x7AC4));
    switch (status) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        case 4:
            return 4;
        default:
            return 3;
    }
}
