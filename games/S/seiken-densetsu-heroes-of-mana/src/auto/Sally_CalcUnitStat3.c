/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad_0[8];
    u32 slot : 3;
    u32 rest : 29;
} ItemEntryRef;

extern s32 gSallyDefaultDelayBase;
extern s32 gSallyDelayBaseTable[];

s32 Sally_GetItemStatBonus(s32, s32, s32);

s32 Sally_CalcUnitStat3(s32 unitIndex, s32 tryItemId) {
    UnitParamEntry *param;
    s32 baseDelay;
    u16 attackNo;
    u32 delay;
    s32 j;
    UnitStatus *status;

    if (unitIndex == 0xFFFF) {
        return 0;
    }
    status = &gGameData->units[unitIndex];
    if (status->used == 0) {
        return 0;
    }
    param = (UnitParamEntry *) (((u8 *) gGameData->unitParams) + 8) + status->unitId;
    if (param->pictureNo == 0x3C) {
        baseDelay = gSallyDefaultDelayBase;
    } else {
        baseDelay = gSallyDelayBaseTable[param->pictureNo - 1];
    }
    attackNo = param->unk_8;
    if (attackNo == 0) {
        return 0;
    }
    delay = *(u32 *) (((u8 *) gGameData->attackParams) + attackNo * 0x14 + 0x18) >> 19;
    for (j = 0; j < 3; j++) {
        if (tryItemId != 0xFFFF && j == ((ItemEntryRef *) (((u8 *) gGameData->items) + tryItemId * 8))->slot - 1) {
            delay -= Sally_GetItemStatBonus(tryItemId, 3, 3);
        } else {
            delay -= Sally_GetItemStatBonus(status->items_arr[j], 3, 3);
        }
    }
    return 0xFF - delay - baseDelay;
}
