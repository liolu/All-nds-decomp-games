/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

s32 Sally_GetItemStatBonus(s32, u32, u32);

s32 Sally_CalcUnitStat2(s32 unitIndex, u8 tryItemId) {
    s32 sum;
    s32 i;
    u16 weaponClass;
    UnitStatus *status;

    if (unitIndex == 0xFFFF) {
        return 0;
    }
    if (gGameData->units[unitIndex].used == 0) {
        return 0;
    }
    weaponClass = gGameData->unitParams[gGameData->units[unitIndex].unitId].attackIds;
    status      = &gGameData->units[unitIndex];
    if (weaponClass == 0) {
        return 0;
    }
    sum = gGameData->attackParams[weaponClass].power;
    for (i = 0; i < 3; i++) {
        if (tryItemId != 0 && i == gGameData->items->entries[tryItemId].slot - 1) {
            sum += Sally_GetItemStatBonus(tryItemId, 2, 2);
        } else {
            sum += Sally_GetItemStatBonus(status->items_arr[i], 2, 2);
        }
    }
    return sum;
}
