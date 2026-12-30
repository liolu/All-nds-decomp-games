/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov112_state.h"

extern SallyInventoryEntry sSallyInventory[];

void Sally_AddItemToInventory(u32 itemId) {
    s32 i;

    if (itemId == 0) {
        return;
    }
    for (i = 0; i < 0x102; i++) {
        if (itemId == sSallyInventory[i].id) {
            if (sSallyInventory[i].count >= 0x63) {
                return;
            }
            sSallyInventory[i].count++;
            return;
        }
    }
    for (i = 0; i < 0x102; i++) {
        if (sSallyInventory[i].id == 0) {
            sSallyInventory[i].id    = itemId;
            sSallyInventory[i].count = 1;
            sSallyInventory[i].isNew = 0;
            return;
        }
    }
}
