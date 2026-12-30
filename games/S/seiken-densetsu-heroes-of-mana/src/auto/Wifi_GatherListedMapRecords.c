#include "game_state.h"
#include "m2c.h"
#include "ov122_state.h"

s32 MIi_CpuCopy16(s32, s32, s32);
extern WifiListWork sWifiListWork;
extern M2C_UNK sWifiOnlineData;

void Wifi_GatherListedMapRecords(void) {
    s32 i;
    s32 count;
    u32 recordMapId;
    u8 mapId;
    u8 *mapList;
    s32 offset;
    s32 record;

    i       = 0;
    mapList = (u8 *) &sWifiOnlineData;
    count   = 0;
    offset  = 0;
    do {
        mapId = M2C_FIELD(mapList, u8 *, 0xCC);
        if ((mapId != 0) && ((u32) mapId >= 0x32U) && ((u32) mapId <= 0x5CU)) {
            record      = (mapId * 0x14) + ((s32) gGameData->save);
            recordMapId = (u32) (M2C_FIELD(record, s32 *, 0x10) * 4) >> 0x18;
            if ((recordMapId >= 0x32U) && (recordMapId <= 0x5CU)) {
                MIi_CpuCopy16(record, sWifiListWork.recordNames + offset, 0x14);
                offset += 0x14;
                count += 1;
            }
        }
        i += 1;
        mapList += 1;
    } while (i < 5);
    sWifiListWork.listedCount = count;
}
