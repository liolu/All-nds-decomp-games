/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020c0294 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
void func_ov002_020dcde8(void *self);
void func_ov002_020dce88(void *obj, s32 a, s32 b, s32 c, s32 d);
s32 func_ov002_020dde70(void *sub, void *ent, s32 v, s32 flag);
void func_ov002_020df46c(void *obj, s32 a, s32 b, s32 c);
void func_ov002_020d471c(void *sub, s32 a);
extern struct G *data_020bd660;
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Obj {
    /* 0x00 */ int unk_00[8];

    Obj() {
        func_ov002_020dcde8(this);
    }
};

struct Sub {
    /* 0x000 */ u8 unk_000[0x118];
    /* 0x118 */ u8 unk_118;
    /* 0x119 */ u8 unk_119[0x164 - 0x119];
    /* 0x164 */ u8 unk_164;
    /* 0x165 */ u8 unk_165[0x16C - 0x165];
    /* 0x16C */ u16 unk_16C;
    /* 0x16E */ u8 unk_16E[0x172 - 0x16E];
    /* 0x172 */ u16 unk_172;
    /* 0x174 */ u8 unk_174[0x1B4 - 0x174];
    /* 0x1B4 */ u8 unk_1B4;
    /* 0x1B5 */ u8 unk_1B5[0x1D2 - 0x1B5];
    /* 0x1D2 */ s16 unk_1D2;
};

struct G {
    /* 0x000 */ u8 unk_000[0x50];
    /* 0x050 */ void *unk_50;
    /* 0x054 */ u8 unk_054[0x110 - 0x54];
    /* 0x110 */ void *tab[1];
};

struct Ctx {
    /* 0x000 */ u8 unk_000[4];
    /* 0x004 */ Sub *sub;
    /* 0x008 */ u8 unk_008[0xB4 - 8];
    /* 0x0B4 */ Obj *unk_B4;
    /* 0x0B8 */ u8 unk_B8;
    /* 0x0B9 */ u8 unk_B9;
};
extern "C" s32 func_ov002_020c0294(Ctx *arg0) {
    Ctx *self = arg0;
    Obj *o;
    s32 flag;

    o = new Obj;
    func_ov002_020dce88(o, self->unk_B8, self->sub->unk_164, self->sub->unk_1B4, 0);
    self->unk_B4 = o;
    self->sub->unk_16C &= ~0x800;
    if (self->unk_B9 == 0) {
        G **pg = &data_020bd660;
        if (func_ov002_020dde70(self->sub, (*pg)->tab[self->sub->unk_118 - 1], self->sub->unk_1D2, 1) == 1) {
            self->sub->unk_16C |= 0x2800;
        }
        flag = 0;
        if (self->sub->unk_172 == 0) {
            func_ov002_020df46c((*pg)->unk_50, 1, self->sub->unk_1B4, 0x5A);
        } else {
            flag = 1;
            func_ov002_020df46c((*pg)->unk_50, 3, self->sub->unk_172, 0x5A);
        }
        func_ov002_020d471c(self->sub, flag);
    }
    return 1;
}
