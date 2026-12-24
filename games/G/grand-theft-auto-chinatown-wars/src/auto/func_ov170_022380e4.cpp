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
    virtual s32 v();
};
extern "C" {
s32 func_020a672c(...);
s32 func_020d1bc0(...);
s32 func_020caef0(...);
s32 func_02004b6c(...);
s32 func_02004b54(...);
void func_020055f8(...);
s32 func_02004a80(...);
void func_020a83d8(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_021ec7d4;
extern M2C_UNK data_027e06f8;

void func_ov170_022380e4(s8 *arg0) {
    s32 spB4[32];
    s32 sp34[32];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r4_3;
    s32 temp_r2;
    s32 temp_r2_2;

    temp_r4 = (s32) (*(s32 *) ((s8 *) &data_027e06f8 + (func_020a672c((s32) &data_021ec7d4) * 4)));
    func_020d1bc0(M2C_FIELD(arg0, s32 *, 0xE8), (s32) sp30);
    temp_r4_2 = (s32) (((VC0 *) (M2C_FIELD((temp_r4 + (M2C_FIELD((s8 *) func_020caef0((*(s32 *) sp30)), u8 *, 0x2C) * 4)),
                                           s8 ***, 0xEC)))
                           ->v());
    temp_r6   = (s32) (M2C_FIELD((s8 *) func_020caef0((*(s32 *) sp30)), s32 *, 0x28));
    temp_r4_3 = (s32) (M2C_FIELD((s8 *) func_020caef0(temp_r4_2), s32 *, 0x28));
    temp_r2   = (s32) (func_02004b54(func_02004b6c(), temp_r6));
    (*(s32 **) sp18)          = spB4;
    M2C_FIELD(sp18, s32 *, 4) = (s32) (0x40);
    func_020055f8((s32) sp28, (s32) sp18, temp_r2, 0x40);
    temp_r2_2                 = (s32) (func_02004b54(func_02004b6c(), temp_r4_3));
    (*(s32 **) sp10)          = sp34;
    M2C_FIELD(sp10, s32 *, 4) = (s32) (0x40);
    func_020055f8((s32) sp20, (s32) sp10, temp_r2_2, 0x40);
    func_020a83d8((s32) &data_021ec7a8, func_02004a80(func_02004b6c(), 0xF7, (s32) spB4, (s32) sp34, 0, 0, 0), 0, 0, 1, 1, 0,
                  1);
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (6);
}
}
