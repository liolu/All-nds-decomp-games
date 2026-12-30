#include "game_state.h"
#include "m2c.h"
void Items_AddToInventory(s32, s32, s32);
void Items_UnequipLeaderItems(void) {
    s32 j;
    s32 i;
    u32 k;
    Nation *o = gGameData->nations;
    for (i = 0; i < 0x25; i++) {
        if (o->unitNos[i] != 0xffff) {
            k = gGameData->units[o->unitNos[i]].unitId;
            if (gGameData->unitParams[k].type == 5) {
                if (k < gGameData->heroIdLimit || k == 0x3c) {
                    for (j = 0; j < 3; j++) {
                        if (gGameData->units[o->unitNos[i]].items_arr[j] != 0) {
                            Items_AddToInventory(gGameData->units[o->unitNos[i]].items_arr[j], 1, 0);
                            gGameData->units[o->unitNos[i]].items_arr[j] = 0;
                        }
                    }
                }
            }
        }
    }
}
