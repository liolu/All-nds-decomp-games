/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 PutOffItem(s32, s32);
s32 DeleteItemOne(s32, s32);
s32 Units_RecalcEquipStats(s32, s32);

void PutOnItem(s32 status, s32 itemNo) {
    s32 slot;

    slot = GET_BITS(M2C_FIELD((((s32) gGameData->items) + (itemNo * 8)), s32 *, 8), 0, 3);
    if (slot != 0) {
        PutOffItem(status, slot - 1);
        DeleteItemOne(itemNo, 1);
        M2C_FIELD((status + (slot - 1)), s8 *, 0xC) = (s8) itemNo;
        Units_RecalcEquipStats(status, 1);
    }
}
