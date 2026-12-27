/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020c77d0 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
void func_ov002_020be140(void *self);
void func_ov002_020be270(void *obj, s32 a, s32 b);
void func_ov002_020be3ec(void *self, s32 a);
extern const u8 data_ov002_020f05e0[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Obj {
    void *vtable;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 unk_05[0x1A4 - 5];

    Obj() {
        func_ov002_020be140(this);
    }
};

struct ObjVirtual {
    virtual void v0();
    virtual void Release();
};

struct Ctx {
    /* 0x000 */ u8 unk_000[0xA8];
    /* 0x0A8 */ s32 unk_A8;
    /* 0x0AC */ u8 unk_AC[0xBB - 0xAC];
    /* 0x0BB */ u8 unk_BB;
    /* 0x0BC */ u8 unk_BC[0xFE - 0xBC];
    /* 0x0FE */ u16 unk_FE;
    /* 0x100 */ s32 unk_100;
    /* 0x104 */ s32 unk_104;
    /* 0x108 */ s32 unk_108;
    /* 0x10C */ u8 unk_10C[0xB14 - 0x10C];
    /* 0xB14 */ s32 unk_B14;
    /* 0xB18 */ u8 unk_B18[0xC9C - 0xB18];
    /* 0xC9C */ Obj *unk_C9C;
};
static inline void SetState(Ctx *self, s32 state) {
    self->unk_104 = self->unk_100;
    self->unk_100 = state;
    self->unk_108 = data_ov002_020f05e0[(u8) state];
    self->unk_FE  = 0;
}

extern "C" void func_ov002_020c77d0(Ctx *arg0) {
    s32 r3;
    Obj *o_2;
    Obj *o;

    switch (arg0->unk_108) {
        case 0x2B:
            o             = new Obj;
            arg0->unk_C9C = o;
            func_ov002_020be270(o, arg0->unk_A8, arg0->unk_B14);
            arg0->unk_108 = 0x2E;
            return;
        case 0x2E:
            o_2 = arg0->unk_C9C;
            if (o_2->unk_04 == 1) {
                arg0->unk_108 = 0x2F;
                return;
            }
            func_ov002_020be3ec(o_2, 0);
            return;
        case 0x2F:
            r3 = 0x10;
            if (arg0->unk_A8 == 1) {
                if (arg0->unk_BB != 0) {
                    r3 = 0xA;
                }
            }
            SetState(arg0, r3);
            arg0->unk_104 = 9;
            if (arg0->unk_C9C != 0) {
                o = arg0->unk_C9C;
                if (o != 0) {
                    ((ObjVirtual *) o)->Release();
                }
                arg0->unk_C9C = 0;
            }
            return;
    }
}
