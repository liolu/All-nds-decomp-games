/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff8470(...);
s32 func_01ff8a30(...);
extern M2C_UNK data_0215f7cc;

void func_020910bc(s8 *arg0, s8 *arg1, s32 arg2) {
    M2C_UNK sp0;
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8;
    s32 sp4;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s8 *temp_r0;
    s32 temp_r7;
    s8 *temp_r1;

    temp_r1                   = (s8 *) (arg1 + 0x10);
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((s32) M2C_FIELD(temp_r1, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((s32) M2C_FIELD(temp_r1, s32 *, 8));
    temp_r7                   = (s32) (M2C_FIELD(&data_0215f7cc, s32 *, 0x58));
    sp0                       = (M2C_UNK) (arg1);
    temp_r0                   = (s8 *) (arg1 + 0x1C);
    sp0                       = (M2C_UNK) (temp_r0);
    temp_r0_2                 = (s32) (func_01ff8a30(M2C_FIELD(temp_r0, s32 *, 8), arg2));
    sp4                       = (s32) (temp_r0_2);
    temp_r0_3                 = (s32) (func_01ff8a30(M2C_FIELD(temp_r0, s32 *, 4), arg2));
    sp8                       = (s32) (temp_r0_3);
    (*(s32 *) sp10)           = func_01ff8a30(M2C_FIELD(arg1, s32 *, 0x1C), arg2);
    (*(s32 *) spC)            = temp_r7;
    M2C_FIELD(sp10, s32 *, 4) = (s32) (temp_r0_3);
    M2C_FIELD(sp10, s32 *, 8) = (s32) (temp_r0_2);
    func_01ff8470(sp1C, sp10, spC);
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0) + (*(s32 *) sp1C)));
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(sp1C, s32 *, 4)));
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(sp1C, s32 *, 8)));
}
}
