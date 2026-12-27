/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020d798c */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
void func_0207e7c0(void *self);
void func_0207d714(void *owner, void *obj);
void func_0207e908(void *obj, s32 a, s32 b);
extern s32 data_ov006_020eeb64[];
extern s32 *data_020be12c;
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Obj {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x1A - 0x04];
    /* 0x1A */ u8 unk_1A;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 unk_1C;
    /* 0x1D */ u8 unk_1D[0x7D - 0x1D];
    /* 0x7D */ u8 unk_7D;
    /* 0x7E */ u8 unk_7E[0x84 - 0x7E];
    /* 0x84 */ u8 unk_84;
    /* 0x85 */ u8 unk_85;
    /* 0x86 */ u8 unk_86;
    /* 0x87 */ u8 unk_87;

    Obj() {
        func_0207e7c0(this);
        vtable = data_ov006_020eeb64;
    }
};

struct Inner {
    /* 0x00 */ u8 unk_00[0x78];
    /* 0x78 */ int unk_78;
    /* 0x7C */ u8 unk_7C[0x83 - 0x7C];
    /* 0x83 */ u8 unk_83;
};

struct Mid {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Inner *unk_3C;
};

struct Res {
    /* 0x000 */ u8 unk_000[0xCC];
    /* 0x0CC */ Mid *unk_CC;
};

struct Global {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Res *unk_A60;
};

struct Ctx {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ u8 unk_38[0x3C - 0x38];
    /* 0x3C */ int unk_3C;
    /* 0x40 */ Mid *unk_40;
    /* 0x44 */ Obj *objs[7];
    /* 0x60 */ int zs[4];
    /* 0x70 */ s32 unk_70;
    /* 0x74 */ int unk_74;
    /* 0x78 */ u8 unk_78[0x79 - 0x78];
    /* 0x79 */ u8 unk_79;
};

extern "C" {
extern Global data_020bcc00;
}

extern "C" void func_ov006_020d798c(Ctx *arg0, s32 arg1) {
    Obj *obj;
    Inner *inner;
    s32 i;

    arg0->unk_3C = arg1;
    for (i = 0; i < 7; i++) {
        obj           = new Obj;
        arg0->objs[i] = obj;
        func_0207d714(arg0, obj);
        func_0207e908(obj, *data_020be12c, 3);
        obj->unk_7D = 1;
        obj->unk_84 = 1;
        obj->unk_85 = obj->unk_86 = obj->unk_87 = 0;
        obj->unk_1C                             = 0;
        obj->unk_1A                             = 1;
    }
    arg0->unk_40  = data_020bcc00.unk_A60->unk_CC;
    inner         = arg0->unk_40->unk_3C;
    inner->unk_78 = 1;
    inner->unk_83 = 1;
    arg0->unk_79  = 0;
    arg0->unk_34  = 0;
    for (i = 0; i < 4; i++) {
        arg0->zs[i] = 0;
    }
    arg0->unk_74 = 0;
    arg0->unk_70 = 0;
}
