/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 Units_FindByTagId(s32);
void PutOffItem(UnitStatus *, s32);
void PutOnItem(UnitStatus *, s32);
void EquipItem(s32 tagId, s32 item) {
    s32 idx;
    if (item != 0) {
        idx = Units_FindByTagId(tagId);
        if (idx != -1) {
            UnitStatus *status = &gGameData->units[idx];
            if (item < 0) {
                if (item < 0) {
                    item = -item;
                }
                PutOffItem(status, item - 1);
            } else {
                PutOnItem(status, item);
            }
        }
    }
}
