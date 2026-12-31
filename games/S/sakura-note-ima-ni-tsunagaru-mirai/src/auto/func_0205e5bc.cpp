/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0205e5bc = _ZN13func_0205e5bcC1Ev */
/* thunkobj: extern _ZN12Cls_0205a298C2Ev = func_0205a1d4 */
/* thunkobj: vtable _ZTV13func_0205e5bc = data_020a1f7c */
#include "m2c.h"

extern "C" {
void func_0205f4b4(void *);
void func_0200f3ac(void *, s32, s32);
void func_0205f72c(void *, s32, s32, s32);
void func_0205f6e0(void *);
void func_0205f680(void *);
void func_02060508(void *);
}

struct Cls_0205a298 {
    u8 pad_04[0x3c];
    s32 state;
    Cls_0205a298();
    virtual ~Cls_0205a298();
};

struct func_0205e5bc : Cls_0205a298 {
    u8 pad_44[0x3d8 - 0x44];
    u8 unk_3D8[0x60];
    u8 unk_438[0x40];
    s32 unk_478;
    u8 pad_47C[0x494 - 0x47c];
    s16 unk_494[8];
    u8 pad_4A4[4];
    s32 unk_4A8;
    u8 pad_4AC[0x530 - 0x4ac];
    s32 unk_530;
    u8 pad_534[0x60c - 0x534];
    s32 unk_60C;
    s32 unk_610;
    u8 pad_614[0x620 - 0x614];
    s32 unk_620;
    func_0205e5bc();
    virtual ~func_0205e5bc();
};

func_0205e5bc::func_0205e5bc() {
    unk_60C = unk_610 = 1;
    unk_620 = 0;
    unk_4A8 = 0;
    unk_530 = 0;
    func_0205f4b4(this);
    unk_494[1] = 0;
    unk_494[2] = 0;
    unk_494[3] = 0;
    unk_494[0] = 0;
    unk_494[4] = 0;
    unk_494[5] = 0;
    unk_494[6] = -1;
    unk_494[7] = -1;
    unk_478 = 0;
    func_0200f3ac(unk_438, 0, 0x40);
    func_0205f72c(this, 0, 0, 0);
    func_0205f6e0(this);
    func_0205f680(this);
    func_0200f3ac(unk_3D8, 0, 0x60);
    func_02060508(this);
    state = 2;
}
