/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020cf9d4 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
void func_0207d448(void *self);
void func_0207d6d8(void *owner, s32 a, s32 b, s32 c, s32 d, s32 e);
void func_0207d714(void *owner, void *obj);
void func_0207d7a8(void *obj, s32 a, s32 b, s32 c, s32 d, s32 e, void *f);
void func_0207d9ac(void *obj, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern int data_020a97e8[];
extern int data_020a9838[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct ObjA {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x28 - 0x04];

    ObjA() {
        func_0207d448(this);
        vtable = data_020a97e8;
    }
};

struct ObjB {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x2A - 0x04];
    /* 0x2A */ u8 unk_2A;
    /* 0x2B */ u8 unk_2B;
    /* 0x2C */ u8 unk_2C[0x30 - 0x2C];

    ObjB() {
        func_0207d448(this);
        vtable = data_020a9838;
    }
};

struct Sub {
    /* 0x000 */ u8 unk_000[0x390];
};

struct Ctx {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ Sub *unk_3C;
    /* 0x040 */ u8 unk_040[0x149 - 0x40];
    /* 0x149 */ u8 unk_149;
};

struct Owner {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ void *unk_3C;
    /* 0x40 */ void *unk_40;
    /* 0x44 */ s32 unk_44;
    /* 0x48 */ u8 unk_48;
};

extern "C" {
extern Ctx *data_020bd660;
}

static inline Ctx **GetCtx() {
    Ctx **p = &data_020bd660;
    return p;
}

extern "C" void func_ov003_020cf9d4(Owner *arg0) {
    Ctx **pd     = GetCtx();
    arg0->unk_48 = (*pd)->unk_149;
    func_0207d6d8(arg0, 0, 0x10, 1, 0x10, 2);
    {
        ObjA *a;
        a            = new ObjA;
        arg0->unk_3C = a;
        func_0207d714(arg0, a);
        func_0207d7a8(a, 1, 0x13, 1, 3, 2, (u8 *) (*pd)->unk_3C + 0x390);
    }
    {
        ObjB *b;
        b            = new ObjB;
        arg0->unk_40 = b;
        func_0207d714(arg0, b);
        func_0207d9ac(b, 1, 0x17, 1, 8, 0x154, 0);
        b->unk_2A = 1;
        b->unk_2B = 2;
    }
    arg0->unk_44 = 0;
}
