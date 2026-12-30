#include "m2c.h"

extern u8 sWifiOnlineData;

s32 Wifi_IsMapListed(s32 mapId) {
    s32 i;
    u8 *mapList;
    u8 listedId;

    mapList = &sWifiOnlineData;
    for (i = 0; i < 5; i++, mapList++) {
        listedId = *mapList;
        if (listedId != 0 && listedId == mapId) {
            return 1;
        }
    }
    return 0;
}
