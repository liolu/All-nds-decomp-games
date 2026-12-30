/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 unk_0 : 3;
    u32 kind : 4;
    u32 hits : 4;
    u32 rest : 21;
    u8 unk_4[0x14 - 4];
} AttackEntry;

s32 Sally_GetItemStatBonus(s32 id, s32 a, s32 b);

s32 Sally_CalcUnitStat4(s32 unitIndex, s32 tryItemId) {
    s32 sum;
    s32 i;
    UnitStatus *status;
    u16 attackNo;

    if (unitIndex == 0xFFFF) {
        return 0;
    }
    status = &gGameData->units[unitIndex];
    if (status->used == 0) {
        return 0;
    }
    attackNo = ((UnitParamEntry *) (((s32) gGameData->unitParams) + 8 + (status->unitId << 5)))->unk_8;
    if (attackNo == 0) {
        return 0;
    }
    sum = ((AttackEntry *) (((u8 *) gGameData->attackParams) + 8))[attackNo].hits;
    if (((AttackEntry *) (((u8 *) gGameData->attackParams) + 8))[attackNo].kind == 5) {
        sum++;
    }
    for (i = 0; i < 3; i++) {
        if (tryItemId != 0 && i == gGameData->items->entries[tryItemId].slot - 1) {
            sum += Sally_GetItemStatBonus(tryItemId, 4, 0);
        } else {
            sum += Sally_GetItemStatBonus(status->items_arr[i], 4, 0);
        }
    }
    return sum;
}
