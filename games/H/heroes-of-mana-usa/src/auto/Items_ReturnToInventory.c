/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

void MIi_CpuCopy16(const void *src, void *dst, u32 size);

void Items_ReturnToInventory(s32 id, s32 team) {
    s32 i;
    ItemSlot *p;
    s32 q;
    s32 k;

    p = gGameData->nations[team].items;
    for (i = 0; i < 0x100; i++, p++) {
        if (p->itemId == 0) {
            p->quantity = 0;
            break;
        }
        if (p->itemId == id) {
            q = p->quantity + 1;
            if (q > 99) {
                q = 99;
            }
            p->quantity = (u16) q;
            return;
        }
    }
    if (i == 0x100) {
        return;
    }
    i = gGameData->nations[team].itemCount;
    for (k = 0xfe; k >= i; k--) {
        MIi_CpuCopy16(&gGameData->nations[team].items[k], &gGameData->nations[team].items[k + 1], 2);
    }
    p             = gGameData->nations[(u32) team].items;
    p[i].itemId   = (u16) id;
    p[i].quantity = 1;
    gGameData->nations[(u32) team].itemCount++;
}
