#include "game_state.h"
#include "m2c.h"

void Result_AddInventoryItem(s32 itemId, s32 amount) {
    s32 i;
    Nation *nation;
    ItemSlot *slot;
    s32 newCount;

    if (itemId == 0) {
        return;
    }
    nation = gGameData->nations;
    slot   = nation->items;
    i      = 0;
    while (i < 0x100) {
        if (itemId == slot->itemId) {
            newCount = amount + slot->quantity;
            if (newCount > 0x63) {
                slot->quantity = 0x63;
            } else {
                slot->quantity = newCount;
            }
            return;
        }
        i += 1;
        slot += 1;
    }
    slot = nation->items;
    if (amount > 0x63) {
        amount = 0x63;
    }
    i = 0;
    while (i < 0x100) {
        if (slot->itemId == 0) {
            slot->itemId   = itemId;
            slot->quantity = amount;
            return;
        }
        i += 1;
        slot += 1;
    }
}
