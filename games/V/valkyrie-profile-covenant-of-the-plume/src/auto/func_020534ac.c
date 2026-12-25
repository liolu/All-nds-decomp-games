/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Desc {
    u8 unk_00[0xC];
    u32 count;
} Desc;

typedef struct Mid {
    u8 unk_00[0x10];
    Desc *desc;
} Mid;

typedef struct Ctx {
    s32 unk_00;
    Mid *mid;
    u8 unk_08[4];
    s32 *table;
} Ctx;

void func_020534ac(Ctx *arg0) {
    Desc *d;
    u32 i;
    u32 z;

    if (arg0->table == NULL) {
        return;
    }
    i = 0;
    d = arg0->mid->desc;
    z = i;
    while (i < d->count) {
        arg0->table[i] = z;
        i++;
    }
}
