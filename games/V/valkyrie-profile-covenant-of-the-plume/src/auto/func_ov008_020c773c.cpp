/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov008_020c773c */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
void func_02074acc(void *self);
void func_02074b70(void *obj, s32 a);
void func_02074cd8(void *obj, s32 a, void *b, void *c);
void func_0204ffe4(void *list, void *object);
void func_02076308(void *p, s32 a, s32 b, s32 c, s32 d);
void func_ov008_020c78b0(void *self);
extern void *data_020b8bc8;
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Obj {
    /* 0x000 */ u8 unk_000[0x114];

    Obj() {
        func_02074acc(this);
    }
};

struct Sub2 {
    /* 0x00 */ u8 unk_00[4];
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 unk_05[3];
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u8 unk_0A[0x14 - 0x0A];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ u8 unk_1C[0x50 - 0x1C];
    /* 0x50 */ s32 unk_50;
};

struct Owner {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Obj *obj;
    /* 0x1C */ u8 unk_1C[0x94 - 0x1C];
    /* 0x94 */ Sub2 *sub2;
    /* 0x98 */ u16 unk_98;
    /* 0x9A */ u8 unk_9A;
    /* 0x9B */ u8 unk_9B;
    /* 0x9C */ u8 unk_9C;
    /* 0x9D */ u8 unk_9D[0x9F - 0x9D];
    /* 0x9F */ u8 unk_9F;
    /* 0xA0 */ u16 unk_A0;
};

extern "C" void func_ov008_020c773c(Owner *arg0) {
    Sub2 *sub;
    Obj *obj;

    func_02076308(&arg0->unk_1C, 2, 1, 1, 0);
    func_ov008_020c78b0(arg0);

    sub          = (Sub2 *) ((u8 *) arg0 + 0xA4);
    sub->unk_04  = 1;
    sub->unk_14  = 0;
    sub->unk_18  = 0;
    sub->unk_50  = 0;
    sub->unk_08  = 0;
    arg0->sub2   = sub;
    arg0->unk_98 = 0x8000;
    arg0->unk_9A = 0;
    arg0->unk_9B = 0;
    s32 two      = 2;
    arg0->unk_9C = two;
    arg0->unk_9F = arg0->unk_9C - 3;
    arg0->unk_A0 = 0x1000;
    obj          = new Obj;
    arg0->obj    = obj;
    func_02074b70(obj, 1);
    func_02074cd8(arg0->obj, 0, &arg0->unk_1C, &arg0->sub2);
    func_0204ffe4(data_020b8bc8, arg0->obj);
}
