/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual s32 v();
};
extern "C" {
s32 func_020a0c80(...);
void func_02005f88(...);
void func_020aab70(...);
void func_020aabfc(...);
s32 func_020078ac(...);
void func_0200c420(...);
extern M2C_UNK data_021716a4;
extern M2C_UNK data_027e0118;

s32 func_ov006_02222a98(s32 arg0, s32 arg1) {
    s32 sp24[1];

    M2C_FIELD(arg0, s32 *, 0x3A8) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x3A8));
    M2C_FIELD(arg0, s32 *, 0x3AC) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x3AC));
    M2C_FIELD(arg0, s32 *, 0x3B0) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x3B0));
    M2C_FIELD(arg0, s32 *, 0x3B8) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x3B4));
    M2C_FIELD(arg0, s32 *, 0x3C0) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x3BC));
    M2C_FIELD(arg0, s32 *, 0x3BC) = (s32) (-1);
    M2C_FIELD(arg0, s32 *, 0x3C4) = (s32) (-1);
    func_02005f88((s32) sp24, (s32) &data_021716a4, func_020a0c80(0x50A), 0xF8,  0,  0,  0xFFFF);
    func_020aab70(arg0 + 0x448, (*(s16 *) sp24) + 0xD, 7, 0xB,  0xA,  ((VC0 *) (arg0))->v(),  -1);
    func_020aabfc(arg0 + 0x448, 0);
    M2C_FIELD(arg0, s32 *, 0x450) = (s32) (func_020078ac((s32) &data_027e0118, func_020a0c80(0x50A), 0, 8,  8,  0,  0x10,  0xF0,  0,  0,  0xFFFF,  0,  0));
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x450), 0);
    M2C_FIELD(arg0, s32 *, 0x3B4) = (s32) (arg1);
    return (s32) (0x3B4);
}
}
