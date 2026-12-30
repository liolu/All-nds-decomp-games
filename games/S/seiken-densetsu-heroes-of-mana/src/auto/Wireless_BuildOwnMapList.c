#include "game_state.h"
#include "m2c.h"
#include "ov121_state.h"

s32 MIi_CpuCopy16(void *, s32, s32);

void Wireless_BuildOwnMapList(void) {
    s32 mapId;
    s32 count;
    s32 saveOffset;
    s32 offset;
    u32 recordMapId;
    void *record;

    count      = 0;
    offset     = 0;
    mapId      = 0x32;
    saveOffset = 0x3E8;
    do {
        record      = ((s32) gGameData->save) + saveOffset;
        recordMapId = (u32) (M2C_FIELD(record, s32 *, 0x10) * 4) >> 0x18;
        if ((recordMapId >= 0x32U) && (recordMapId <= 0x5CU)) {
            MIi_CpuCopy16(record, sWirelessState.unk_4 + offset, 0x14);
            offset += 0x14;
            count += 1;
        }
        mapId += 1;
        saveOffset += 0x14;
    } while (mapId <= 0x5C);
    sWirelessState.ownMapCount = count;
}
