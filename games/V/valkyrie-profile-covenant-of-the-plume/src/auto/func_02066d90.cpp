/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Child {
    virtual s32 v00();
    virtual s32 v04();
    virtual s32 v08();
    virtual s32 v0C();
    virtual s32 v10();
    virtual s32 v14();
    virtual s32 v18();
    virtual s32 v1C(s32 a, void *b);
};

struct Slot12 {
    Child *child;
    u8 unk_04[8];
};

struct Ent8 {
    s32 unk_00;
    u16 unk_04;
    u8 unk_06;
    u8 unk_07;
};

struct Obj66 {
    u8 unk_00[0x20];
    Slot12 slots[8];
    Ent8 pool[16];
    u8 unk_100[0xC];
    u8 unk_10C[4];
    u8 unk_110;
};

extern "C" {
extern void *data_020b8a98;

s32 func_0204e56c(void *a, s32 b, s32 c);
s32 func_0204e594(void *a, s32 b, s32 c);

s32 func_02066d90(Obj66 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *base;
    s32 off;
    Ent8 *lr;
    Ent8 *p;
    s32 i;
    Child *obj;
    s32 r;
    s32 x;

    off  = arg2 * 12;
    base = (u8 *) arg0->slots;
    p    = 0;
    lr   = arg0->pool;
    for (i = 0; i < 16; i++) {
        if (lr->unk_07 == 0) {
            p = lr;
            break;
        }
        lr++;
    }
    if (p == 0) {
        return 0;
    }
    p->unk_04 = (u16) arg1;
    p->unk_06 = (u8) arg2;
    obj       = *(Child **) (base + off);
    r         = obj->v1C(arg1, arg0->unk_10C);
    if (arg3 != 0) {
        x = func_0204e594(data_020b8a98, r, 0x20);
    } else {
        x = func_0204e56c(data_020b8a98, r, 0x20);
    }
    p->unk_00     = x;
    p->unk_07     = 1;
    arg0->unk_110 = (u8) (arg0->unk_110 + 1);
    return p->unk_00;
}
}
