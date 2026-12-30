#include "m2c.h"
#include "ov112_state.h"

extern SallyInventoryEntry sSallyInventory[];

void Sally_RemoveItemFromInventory(u32 id) {
    SallyInventoryEntry *p;
    s32 i;

    if (id == 0) {
        return;
    }
    p = sSallyInventory;
    for (i = 0; i < 0x102; i++, p++) {
        if (id == p->id) {
            if (sSallyInventory[i].count != 1) {
                sSallyInventory[i].count--;
            } else {
                sSallyInventory[i].id    = 0;
                sSallyInventory[i].count = 0;
            }
            return;
        }
    }
}
