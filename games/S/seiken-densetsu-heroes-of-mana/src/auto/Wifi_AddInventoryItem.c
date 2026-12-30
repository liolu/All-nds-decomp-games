#include "game_state.h"
#include "m2c.h"
extern void Wifi_AddRetryInventoryItem(void);
void Wifi_AddInventoryItem(s32 itemId, s32 count) {
    s32 total;
    s32 i;
    ItemSlot *slot;
    if (itemId == 0) {
        return;
    }
    Wifi_AddRetryInventoryItem();
    slot = gGameData->nations->items;
    for (i = 0; i < 0x100; i++, slot++) {
        if (slot->itemId == itemId) {
            total = count + slot->quantity;
            if (total > 99) {
                slot->quantity = 99;
            } else {
                slot->quantity = total;
            }
            return;
        }
    }
    if (count > 99) {
        count = 99;
    }
    slot = gGameData->nations->items;
    for (i = 0; i < 0x100; i++, slot++) {
        if (slot->itemId == 0) {
            slot->itemId   = itemId;
            slot->quantity = count;
            return;
        }
    }
}
