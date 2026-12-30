/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void DeleteItemKuni(s32 id, s32 n, s32 team) {
    ItemSlot *p = gGameData->nations[team].items;
    s32 i       = 0;
    do {
        if (p->itemId == 0) {
            break;
        }
        if (p->itemId == id) {
            s32 left = p->quantity - n;
            if (left <= 0) {
                s32 j = i;
                if (j < 0xff) {
                    do {
                        j++;
                        p->itemId   = p[1].itemId;
                        p->quantity = p[1].quantity;
                        p++;
                    } while (j < 0xff);
                }
                p->itemId   = 0;
                p->quantity = 0;
                {
                    Nation *t = &gGameData->nations[team];
                    if ((u32) i < t->itemCount && t->itemCount != 0) {
                        t->itemCount--;
                    }
                }
            } else {
                p->quantity = left;
            }
            break;
        }
        i++;
        p++;
    } while (i < 0x100);
}
