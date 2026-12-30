/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

ItemSlot *GetItemAdrsForRetry(void);

void Wifi_AddRetryInventoryItem(s32 id, s32 count) {
    ItemSlot *slot;
    s32 i;

    slot = GetItemAdrsForRetry();
    if (slot == NULL) {
        return;
    }
    for (i = 0; i < 0x100; i++, slot++) {
        if (slot->itemId == id) {
            if (slot->quantity + count > 99) {
                slot->quantity = 99;
            } else {
                slot->quantity += count;
            }
            return;
        }
    }
    if (count > 99) {
        count = 99;
    }
    slot = GetItemAdrsForRetry();
    if (slot == NULL) {
        return;
    }
    for (i = 0; i < 0x100; i++, slot++) {
        if (slot->itemId == 0) {
            slot->itemId   = (u16) id;
            slot->quantity = count;
            return;
        }
    }
}
