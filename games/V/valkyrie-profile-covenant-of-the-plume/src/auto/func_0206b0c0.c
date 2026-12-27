/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u8 unk_00[0x2C];
    /* 0x2C */ u32 unk_2C_0 : 23;
    u32 maxCount : 7;
    u32 unk_2C_30 : 2;
    /* 0x30 */ u32 unk_30_0 : 7;
    u32 keyItem : 6;
    u32 unk_30_13 : 19;
} Item;

typedef struct {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u8 items[0x200];
} Inventory;

extern const Item data_020a210c[];
extern u8 data_020bd000[];

static inline void SetFlag(u8 *flags, int id) {
    id--;
    flags[id >> 3] |= (u8) (1 << (id & 7));
}

s32 func_0206b0c0(Inventory *self, s32 id, s32 count, s32 kind) {
    s32 total;
    u8 *items;
    const Item *item;
    s32 old;
    s32 index;
    u8 flag;

    if (count <= 0) {
        return 0;
    }
    index = id - 1;
    item  = &data_020a210c[index];
    if (item->keyItem != 0) {
        SetFlag(data_020bd000, item->keyItem + 200);
        return -1;
    }
    old   = *((u8 *) ((s32) self + index) + 0x10) & ~0x80;
    total = old + count;
    if (total > (s32) item->maxCount) {
        total = item->maxCount;
    }
    items = self->items;
    switch (kind) {
        case 0:
            flag = 0x80;
            break;
        case 1:
            flag = 0;
            break;
        case 2:
            flag = items[index] & 0x80;
            break;
    }
    items[index] = ((u8) total & ~0x80) | flag;
    return total - old;
}
