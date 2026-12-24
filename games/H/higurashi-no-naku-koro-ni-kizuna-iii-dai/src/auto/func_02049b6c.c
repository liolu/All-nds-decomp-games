#include "m2c.h"

s32 func_02049120();  /* extern */
s32 func_020491a8();                             /* extern */
M2C_UNK func_02049b18();                      /* extern */
M2C_UNK func_0204aa8c();                    /* extern */
s32 func_020540f8();                             /* extern */
s32 func_02054b9c();               /* extern */
M2C_UNK func_02054d0c();                         /* extern */
extern M2C_UNK data_020e91d0;
extern M2C_UNK data_020e91d8;
extern M2C_UNK data_020e91e0;

s32 func_02049b6c(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5, u16 arg6) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r8;

    sp8                          = 0;
    sp4                          = 0;
    sp0                          = 0;
    M2C_FIELD(arg0, s32 *, 0)    = arg5;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg4;
    M2C_FIELD(arg0, u16 *, 0x28) = arg6;
    if (func_020491a8(arg1) == 1) {
        func_0204aa8c(arg1 + 0x10, arg2 - 0x10);
    }
    temp_r0 = func_02054b9c(arg3, arg1 + 0x10, arg2);
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r8 = func_02049120(temp_r0, 0, &data_020e91d0, &sp8);
    temp_r7 = func_02049120(temp_r0, 0, &data_020e91d8, &sp4);
    temp_r5 = func_02049120(temp_r0, 0, &data_020e91e0, &sp0);
    func_02054d0c(temp_r0);
    temp_r0_2                 = func_02054b9c(arg3, temp_r8, sp8);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0_2;
    if (temp_r0_2 == 0) {
        func_02049b18(arg0);
        return 0;
    }
    temp_r0_3                 = func_02054b9c(arg3, temp_r7, sp4);
    M2C_FIELD(arg0, s32 *, 8) = temp_r0_3;
    if (temp_r0_3 == 0) {
        func_02049b18(arg0);
        return 0;
    }
    temp_r0_4                   = func_02054b9c(arg3, temp_r5, sp0);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_4;
    if (temp_r0_4 == 0) {
        func_02049b18(arg0);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = func_020540f8(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x14) = func_020540f8(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x18) = func_020540f8(M2C_FIELD(arg0, s32 *, 0xC));
    return 1;
}
