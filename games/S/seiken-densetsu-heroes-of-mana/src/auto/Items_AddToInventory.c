#include "game_state.h"
#include "m2c.h"
void Items_AddToInventory(s32 itemId, s32 amount, s32 nationNo) {
    ItemSlot *slot = gGameData->nations[nationNo].items;
    s32 i;
    s32 total;
    for (i = 0; i < 0x100; i++, slot++) {
        if (slot->itemId == 0) {
            slot->quantity = 0;
            break;
        }
        if (slot->itemId == itemId) {
            break;
        }
    }
    if (i == 0x100) {
        return;
    }
    slot->itemId = itemId;
    total        = slot->quantity + amount;
    if (total > 99) {
        total = 99;
    }
    slot->quantity = total;
}
