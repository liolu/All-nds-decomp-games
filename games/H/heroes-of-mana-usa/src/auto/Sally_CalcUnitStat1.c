/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad_0[8];
    u32 slot : 3;
    u32 rest : 29;
} ItemEntryRef;

extern s32 Sally_GetItemStatBonus(u8, s32, s32);

s32 Sally_CalcUnitStat1(s32 unitIndex, u8 tryItemId) {
    s32 sum;
    s32 i;
    u8 *unitType;
    UnitStatus *status;

    if (unitIndex == 0xFFFF) {
        return 0;
    }
    if (gGameData->units[unitIndex].used == 0) {
        return 0;
    }
    unitType = ((u8 *) gGameData->unitParams) + 8 + (gGameData->units[unitIndex].unitId << 5);
    status   = &gGameData->units[unitIndex];
    if (*(u16 *) (unitType + 8) == 0) {
        return 0;
    }
    sum = *(u16 *) (unitType + 4);
    i   = 0;
    do {
        if ((tryItemId != 0) && (i == (((ItemEntryRef *) (((u8 *) gGameData->items) + tryItemId * 8))->slot - 1))) {
            sum += Sally_GetItemStatBonus(tryItemId, 1, 1);
        } else {
            sum += Sally_GetItemStatBonus(status->items_arr[i], 1, 1);
        }
        i += 1;
    } while (i < 3);
    return sum;
}
