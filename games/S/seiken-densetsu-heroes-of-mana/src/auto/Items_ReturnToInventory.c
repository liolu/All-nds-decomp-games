/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct Item {
    u16 id : 9;
    u16 qty : 7;
} Item;

typedef struct Team {
    u32 lo : 8;
    u32 count : 8;
    u32 hi : 16;
    u8 pad4[0xc];
    Item items[256];
    u8 pad210[0x2d0 - 0x210];
} Team;

typedef struct Game {
    u8 pad[0x28];
    Team *teams;
} Game;

extern Game *data_02038538;

void MIi_CpuCopy16(const void *src, void *dst, u32 size);

void Items_ReturnToInventory(s32 id, s32 team) {
    s32 i;
    Item *p;
    s32 q;
    s32 k;

    p = data_02038538->teams[team].items;
    for (i = 0; i < 0x100; i++, p++) {
        if (p->id == 0) {
            p->qty = 0;
            break;
        }
        if (p->id == id) {
            q = p->qty + 1;
            if (q > 99) {
                q = 99;
            }
            p->qty = (u16) q;
            return;
        }
    }
    if (i == 0x100) {
        return;
    }
    i = data_02038538->teams[team].count;
    for (k = 0xfe; k >= i; k--) {
        MIi_CpuCopy16(&data_02038538->teams[team].items[k], &data_02038538->teams[team].items[k + 1], 2);
    }
    p        = data_02038538->teams[(u32) team].items;
    p[i].id  = (u16) id;
    p[i].qty = 1;
    data_02038538->teams[(u32) team].count++;
}
