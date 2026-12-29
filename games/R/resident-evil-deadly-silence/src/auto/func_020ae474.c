/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    s16 unk_02[4];
    u8 unk_0a;
    u8 unk_0b;
    u8 unk_0c;
    u8 unk_0d;
    s16 x;
    s16 y;
    s16 z;
    s16 rot;
    u8 unk_16;
    u8 unk_17;
    u16 unk_18;
} Spawn;

typedef struct {
    u8 unk_00[0x854];
    s16 x;
    s16 z;
    u8 unk_858;
    u8 unk_859;
    u8 unk_85a;
    u8 unk_85b;
    Spawn spawn;
} Status;

typedef struct {
    u8 unk_00[0x54];
    u8 object[0x2C];
    s16 unk_80;
    u8 unk_82;
} Item;

typedef struct {
    u8 unk_00[0x3E8];
    Item *item;
} Work;

extern Status data_0213daa8;
extern Work data_0214ccc0;
extern u8 data_0213ad48[];

void func_021060a4(u32, void *, s32);
void func_020b2018(Spawn *);
void func_02091604(void *, s32);
void func_02091514(void *, s32, s32);
void func_02088bc8(void);

static inline void Clear32(void *dest, s32 size) {
    volatile u32 zero = 0;
    func_021060a4(zero, dest, size);
}

void func_020ae474(void) {
    Item *item;

    if (data_0213daa8.unk_858 == 0) {
        return;
    }
    Clear32(&data_0213daa8.spawn, 0x1A);
    data_0213daa8.spawn.unk_00 = 0x18;
    data_0213daa8.spawn.unk_01 = 0x1F;
    if (data_0213daa8.unk_859 != 0) {
        data_0213daa8.spawn.unk_02[0] = data_0213daa8.x - 0x384;
        data_0213daa8.spawn.unk_02[1] = data_0213daa8.z - 0x384;
        data_0213daa8.spawn.unk_02[2] = 0x708;
        data_0213daa8.spawn.unk_02[3] = 0x708;
    } else {
        data_0213daa8.spawn.unk_02[0] = 0;
        data_0213daa8.spawn.unk_02[1] = 0;
        data_0213daa8.spawn.unk_02[2] = 0;
        data_0213daa8.spawn.unk_02[3] = 0;
    }
    data_0213daa8.spawn.unk_0a = data_0213daa8.unk_859;
    data_0213daa8.spawn.unk_0b = data_0213daa8.unk_85a;
    data_0213daa8.spawn.unk_0c = 0x10;
    data_0213daa8.spawn.unk_0d = 0xFF;
    data_0213daa8.spawn.x      = data_0213daa8.x;
    data_0213daa8.spawn.y      = 0;
    data_0213daa8.spawn.z      = data_0213daa8.z;
    data_0213daa8.spawn.rot    = 0;
    data_0213daa8.spawn.unk_16 = 0xFF;
    data_0213daa8.spawn.unk_17 = 0x81;
    data_0213daa8.spawn.unk_18 = 1;
    func_020b2018(&data_0213daa8.spawn);
    item         = data_0214ccc0.item;
    item->unk_82 = 2;
    func_02091604(item->object, 0x14);
    if (data_0213ad48[9] == 1) {
        item->unk_80 = 0x200;
    } else {
        item->unk_80 = 0x10;
    }
    func_02091514(item->object, 0x7D0, 0x708);
    func_02088bc8();
}
