#include "m2c.h"

void func_020094b8();
s32 func_0200947c();
M2C_UNK func_0200953c();                /* extern */

s32 func_0200900c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r0;

    (*(s32 *) sp18) = M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(sp18, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(sp18, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg2, s32 *, 8);
    func_0200953c(sp18, sp18);
    func_020094b8(arg1, sp18, spC);
    func_0200953c(spC, spC);
    func_020094b8(sp18, spC, sp0);
    M2C_FIELD(arg3, s32 *, 0) = M2C_FIELD(spC, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = M2C_FIELD(sp0, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 8) = (*(s32 *) sp18);
    M2C_FIELD(arg3, s32 *, 0xC) = M2C_FIELD(spC, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 0x10) = M2C_FIELD(sp0, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 0x14) = M2C_FIELD(sp18, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 0x18) = M2C_FIELD(spC, s32 *, 8);
    M2C_FIELD(arg3, s32 *, 0x1C) = M2C_FIELD(sp0, s32 *, 8);
    M2C_FIELD(arg3, s32 *, 0x20) = M2C_FIELD(sp18, s32 *, 8);
    M2C_FIELD(arg3, s32 *, 0x24) = (s32) (0 - func_0200947c(arg0, spC));
    M2C_FIELD(arg3, s32 *, 0x28) = (s32) (0 - func_0200947c(arg0, sp0));
    temp_r0 = 0 - func_0200947c(arg0, sp18);
    M2C_FIELD(arg3, s32 *, 0x2C) = temp_r0;
    return temp_r0;
}
