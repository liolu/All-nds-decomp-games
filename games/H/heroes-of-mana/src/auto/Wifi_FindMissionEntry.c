#include "m2c.h"

extern u16 gWifiMissionRankTable[];

void *Wifi_FindMissionEntry(s32 mapId) {
    s32 i;
    for (i = 0; i < 0x100; i++) {
        u16 id = gWifiMissionRankTable[i * 16 + 1];
        if (id == 0xFF) {
            return NULL;
        }
        if (id == mapId) {
            return &gWifiMissionRankTable[i * 16];
        }
    }
    return NULL;
}
