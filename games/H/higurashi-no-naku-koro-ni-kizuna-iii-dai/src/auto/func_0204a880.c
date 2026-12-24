#include "m2c.h"

s32 func_0204917c();
s32 func_020491a8();
void func_0204aa8c();
s32 func_02054b9c();
s64 func_0204905c();
s32 func_020490c0();
s32 func_020490f0();
s32 func_02049090();
void func_02054d0c();
extern M2C_UNK data_020e9218;
extern M2C_UNK data_020e9228;
extern M2C_UNK data_020e9234;
extern M2C_UNK data_020e923c;
extern M2C_UNK data_020e9248;
extern M2C_UNK data_020e9254;
extern M2C_UNK data_020e9260;
extern M2C_UNK data_020e926c;
extern M2C_UNK data_020e9278;
extern M2C_UNK data_020e9284;
extern M2C_UNK data_020e928c;
extern M2C_UNK data_020e9298;
extern M2C_UNK data_020e92a0;
extern M2C_UNK data_020e92a8;
extern M2C_UNK data_020e92b0;
extern M2C_UNK data_020e92b8;

s32 func_0204a880(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s64 temp_ret;
    s64 temp_ret_2;
    s64 temp_ret_3;
    s64 temp_ret_4;
    s64 temp_ret_5;
    s64 temp_ret_6;
    s64 temp_ret_7;
    s64 temp_ret_8;

    if (func_0204917c(arg2) != 1) {
        return 0;
    }
    if (func_020491a8(arg2) == 1) {
        func_0204aa8c(arg2 + 0x10, 0x7F0);
    }
    temp_r0 = func_02054b9c(arg3, arg2 + 0x10, 0x800);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 0)    = func_0204905c(temp_r0, 0, &data_020e9218);
    temp_ret                     = func_0204905c(temp_r0, 0, &data_020e9228);
    M2C_FIELD(arg1, s32 *, 4)    = (s32) temp_ret;
    M2C_FIELD(arg1, s32 *, 8)    = (s32) (temp_ret >> 32);
    temp_ret_2                   = func_0204905c(temp_r0, 0, &data_020e9234);
    M2C_FIELD(arg1, s32 *, 0xC)  = (s32) temp_ret_2;
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) (temp_ret_2 >> 32);
    temp_ret_3                   = func_0204905c(temp_r0, 0, &data_020e923c);
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) temp_ret_3;
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_ret_3 >> 32);
    temp_ret_4                   = func_0204905c(temp_r0, 0, &data_020e9248);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) temp_ret_4;
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) (temp_ret_4 >> 32);
    temp_ret_5                   = func_0204905c(temp_r0, 0, &data_020e9254);
    M2C_FIELD(arg1, s32 *, 0x24) = (s32) temp_ret_5;
    M2C_FIELD(arg1, s32 *, 0x28) = (s32) (temp_ret_5 >> 32);
    temp_ret_6                   = func_0204905c(temp_r0, 0, &data_020e9260);
    M2C_FIELD(arg1, s32 *, 0x2C) = (s32) temp_ret_6;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (temp_ret_6 >> 32);
    temp_ret_7                   = func_0204905c(temp_r0, 0, &data_020e926c);
    M2C_FIELD(arg1, s32 *, 0x34) = (s32) temp_ret_7;
    M2C_FIELD(arg1, s32 *, 0x38) = (s32) (temp_ret_7 >> 32);
    temp_ret_8                   = func_0204905c(temp_r0, 0, &data_020e9278);
    M2C_FIELD(arg1, s32 *, 0x3C) = (s32) temp_ret_8;
    M2C_FIELD(arg1, s32 *, 0x40) = (s32) (temp_ret_8 >> 32);
    M2C_FIELD(arg1, s16 *, 0x50) = (s16) func_020490c0(temp_r0, 0, &data_020e9284);
    M2C_FIELD(arg1, s16 *, 0x52) = (s16) func_020490c0(temp_r0, 0, &data_020e928c);
    M2C_FIELD(arg1, s16 *, 0x5C) = (s16) func_020490c0(temp_r0, 0, &data_020e9298);
    M2C_FIELD(arg1, s16 *, 0x5E) = (s16) func_020490c0(temp_r0, 0, &data_020e92a0);
    M2C_FIELD(arg1, s32 *, 0x60) = func_020490f0(temp_r0, 0, &data_020e92a8);
    M2C_FIELD(arg1, s32 *, 0x64) = func_020490f0(temp_r0, 0, &data_020e92b0);
    temp_r0_2                    = func_02049090(temp_r0, 0, &data_020e92b8);
    M2C_FIELD(arg0, s32 *, 4)    = temp_r0_2;
    M2C_FIELD(arg1, s32 *, 0x44) = temp_r0_2;
    func_02054d0c(temp_r0);
    return 1;
}
