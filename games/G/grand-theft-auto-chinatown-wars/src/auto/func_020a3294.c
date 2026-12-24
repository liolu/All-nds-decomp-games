/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a8414();
s32 func_020a8474();
s32 func_02005630();
void func_020a8424();
void func_020a3bec();
s32 func_020a4d98();
void func_020a83f8();
void func_020b2b0c();
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec7a8;

s32 func_020a3294(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 spC;
    s32 temp_r0;

    if (func_020a8414((s32) &data_021ec7a8) != 0) {
        temp_r0 = func_020a8414((s32) &data_021ec7a8);
        spC     = temp_r0;
        if (func_02005630(temp_r0, func_020a8474((s32) &data_021ec7a8, arg1)) != 0) {
            func_020a8424((s32) &data_021ec7a8);
            func_020a3bec(arg0, 0, 0xF0);
            return 1;
        }
    }
    if (func_020a4d98(arg0, (s32) arg4, 1) != 0) {
        M2C_FIELD(arg0, s8 *, 0x44) = 0;
        M2C_FIELD(arg0, s8 *, 0x1C) = 1;
        func_020a83f8((s32) &data_021ec7a8, arg1, 0, 0x96, 1, 1, 0);
        func_020a3bec(arg0, 0, 0xF0);
        if (arg2 != 0x40) {
            func_020b2b0c((s32) &data_021ebff0, arg2, 1);
        }
        return 1;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x44)  = 1;
        M2C_FIELD(arg0, s32 *, 0x48) = arg1;
        M2C_FIELD(arg0, s32 *, 0x4C) = arg2;
        M2C_FIELD(arg0, u8 *, 0x50)  = (u8) arg4;
    }
    return 0;
}
