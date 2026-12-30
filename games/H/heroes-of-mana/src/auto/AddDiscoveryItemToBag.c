/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void AddDiscoveryItemToBag(u8 *bag) {
    s32 k;
    s32 j;
    u32 id;
    ItemSlot *pe;
    Nation *nation;
    ItemSlot *e;
    ItemSlot *pe2;
    Nation *nation2;
    s32 j2;
    for (k = 0; k < 4; k++) {
        id = bag[k + 8];
        if (id != 0) {
            nation = gGameData->nations;
            pe     = nation->items;
            for (j = 0; j < 0x100; j++, pe++) {
                if (id == pe->itemId) {
                    e = nation->items + j;
                    if (e->quantity < 99) {
                        e->quantity += 1;
                    }
                    break;
                }
            }
            if (j == 0x100) {
                nation2 = gGameData->nations;
                pe2     = nation2->items;
                for (j2 = 0; j2 < 0x100; j2++, pe2++) {
                    if (pe2->quantity == 0) {
                        nation2->items[j2].itemId              = id;
                        gGameData->nations->items[j2].quantity = 1;
                        break;
                    }
                }
            }
        }
    }
}
