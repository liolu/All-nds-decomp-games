/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020e7b74 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
void func_ov002_020dc83c(void *self);
void func_ov002_020dc898(s32 a, s32 b, s32 c);
s32 func_02002bac(void);
s32 func_02002914(void);
void func_ov002_020dcd98(void *obj, s32 a, u16 b);
void func_ov002_020dcdc0(void *obj, s32 a, s32 b);
void func_ov002_020dc8d8(void *obj, s32 a, s32 b);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Obj {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ s32 unk_44;
    /* 0x48 */ u8 unk_48[4];

    Obj() {
        func_ov002_020dc83c(this);
    }
};

struct Ctx {
    /* 0x000 */ u8 unk_000[0x138];
    /* 0x138 */ Obj *objs[6];
    /* 0x150 */ s32 unk_150;
    /* 0x154 */ s32 unk_154;
};

extern "C" void func_ov002_020e7b74(Ctx *self, s32 a, s32 b) {
    s32 i;
    Obj *obj;
    s32 val;

    self->unk_150 = a;
    self->unk_154 = b;
    func_ov002_020dc898(self->unk_150, b, 3);
    for (i = 0; i < 6; i++) {
        obj         = new Obj;
        obj->unk_44 = 3;
        s32 x       = func_02002bac();
        func_ov002_020dcd98(obj, x, (u16) (0x1000 + i * 0x400));
        func_ov002_020dcdc0(obj, func_02002914(), 0);
        func_ov002_020dc8d8(obj, 0x10, 2);
        self->objs[i] = obj;
    }
}
