#include "m2c.h"

s32 func_020491a8();
void func_0204aa8c();
s32 func_02054b9c();
s32 func_02049120();
void func_02054d0c();
s32 func_020540f8();
extern M2C_UNK data_020e91b8;
extern M2C_UNK data_020e91c0;

s32 func_020496d8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r5;
    s32 temp_r6;

    sp4                          = 0;
    sp0                          = 0;
    M2C_FIELD(arg0, u16 *, 0x10) = arg5;
    M2C_FIELD(arg0, s32 *, 0x14) = arg4;
    if (func_020491a8(arg1) == 1) {
        func_0204aa8c(arg1 + 0x10, arg2 - 0x10);
    }
    temp_r0 = func_02054b9c(arg3, arg1 + 0x10, arg2);
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r6 = func_02049120(temp_r0, 0, &data_020e91b8, &sp4);
    temp_r5 = func_02049120(temp_r0, 0, &data_020e91c0, &sp0);
    func_02054d0c(temp_r0);
    temp_r0_2                 = func_02054b9c(arg3, temp_r6, sp4);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0_2;
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0_3                 = func_02054b9c(arg3, temp_r5, sp0);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0_3;
    temp_r0_4                 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0_3 == 0) {
        func_02054d0c(temp_r0_4);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 8)   = func_020540f8(temp_r0_4);
    M2C_FIELD(arg0, s32 *, 0xC) = func_020540f8(M2C_FIELD(arg0, s32 *, 4));
    return 1;
}
