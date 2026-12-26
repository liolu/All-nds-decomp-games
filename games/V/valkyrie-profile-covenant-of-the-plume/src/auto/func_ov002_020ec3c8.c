/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 b[9];
} Bits;

typedef struct {
    u16 group;
    Bits bits;
} Info;

typedef struct {
    u16 id;
    u16 base;
} Alias;

typedef struct {
    u16 id;
    u8 count[8];
    u16 group;
    Bits bits;
} Item;

typedef struct {
    u8 pad00[4];
    Item items[0x10];
    u8 count;
} Self;

extern Info data_ov002_020f22e0[];
extern Info data_ov002_020f2364[];
extern Info data_ov002_020f2484[];
extern Alias data_ov002_020f4350[];

void func_ov002_020ec3c8(Self *self, u16 id) {
    u16 alias;
    u8 i;
    u8 j;
    s32 n;
    Item *item;
    u8 *bits;

    if (self->count > 0x10) {
        return;
    }
    if (id == 0) {
        return;
    }
    alias = 0;
    for (i = 0; i < 0x18; i++) {
        if (id == data_ov002_020f4350[i].id) {
            alias = id;
            id    = data_ov002_020f4350[i].base;
            break;
        }
    }
    for (i = 0; i < 0x10; i++) {
        if (id == self->items[i].id) {
            return;
        }
    }
    item = &self->items[self->count];
    if (id >= 1 && id <= 0x32 && (n = id - 1) >= 0 && n <= 0x18) {
        item->group = data_ov002_020f2364[n].group;
        item->bits  = data_ov002_020f2364[n].bits;
    } else if (id >= 0x33 && id <= 0x64 && (n = id - 0x33) >= 0 && n <= 0xB) {
        item->group = data_ov002_020f22e0[n].group;
        item->bits  = data_ov002_020f22e0[n].bits;
    } else if (id >= 0x65 && id <= 0xBE && (n = id - 0x65) >= 0 && n <= 0x25) {
        item->group = data_ov002_020f2484[n].group;
        item->bits  = data_ov002_020f2484[n].bits;
    } else {
        return;
    }
    bits = item->bits.b;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            if (bits[i] & (1 << j)) {
                item->count[i]++;
            }
        }
        if (i != 0) {
            item->count[i] += item->count[i - 1];
        }
    }
    if (alias != 0) {
        item->id = alias;
    } else {
        item->id = id;
    }
    self->count++;
}
