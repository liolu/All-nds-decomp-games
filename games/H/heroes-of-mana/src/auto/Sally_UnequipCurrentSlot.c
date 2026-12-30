#include "game_state.h"
#include "m2c.h"
#include "ov112_state.h"

void Sally_AddItemToInventory(s32);
void Sally_RebuildItemList(s32);
extern SallyWork sSallyWork;
extern SallySelection sSallySelection;

void Sally_UnequipCurrentSlot(void) {
    s32 i;
    u8 v;
    u8 *a;
    switch (sSallyWork.itemTab) {
        case 0:
            i = 0;
            break;
        case 1:
            i = 1;
            break;
        case 2:
            i = 2;
            break;
        default:
            return;
    }
    a = ((u8 *) gGameData->units) + sSallySelection.selectedUnit * 0x34 + 0xC;
    v = a[i];
    if (v == 0) {
        return;
    }
    a[i] = 0;
    Sally_AddItemToInventory(v);
    Sally_RebuildItemList(1);
    sSallyWork.subDirty = 1;
}
