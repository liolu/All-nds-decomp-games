#include "m2c.h"

s32 func_0203b0a8();
s32 func_0203bc9c();
s32 func_0203ce9c();
void func_02040ac4();
void func_0204156c();
void func_0204187c();
void func_0204d78c();
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_0210087c;

s32 func_020405a8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x14);
    var_r4  = 0;
    switch (temp_r1) {
        default:
            break;
        case 0:
            var_r4 = func_0203b0a8(arg0, temp_r1, arg2, arg3);
            break;
        case 1:
            var_r4 = func_0203bc9c(arg0);
            break;
        case 2:
            var_r4 = func_0203ce9c(arg0, temp_r1, arg2, arg3);
            break;
        case 3:
            var_r4 = 2;
            break;
        case 4:
            func_02040ac4(arg0, temp_r1, arg2);
            break;
        case 5:
            func_0204156c(arg0, temp_r1, arg2, arg3);
            break;
        case 6:
            func_0204187c(arg0, temp_r1, arg2, arg3);
            break;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x234) == 0) && (M2C_FIELD(arg0, u8 *, 0x3E9) == 0) && (M2C_FIELD(arg0, u8 *, 0x240) == 0)) {
        if (M2C_FIELD(&data_0210087c, u8 *, 0x11A) != 0) {
            func_0204d78c(&data_020ff87c);
        }
    }
    return var_r4;
}
