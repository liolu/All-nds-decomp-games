/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void Items_ReturnToInventory(s32, s32);
extern void Units_RecalcEquipStats(UnitStatus *, s32);
void PutOffItem(UnitStatus *status, s32 slot) {
    if (status->items_arr[slot] != 0) {
        Items_ReturnToInventory(status->items_arr[slot], status->nation);
    }
    status->items_arr[slot] = 0;
    Units_RecalcEquipStats(status, 1);
}
