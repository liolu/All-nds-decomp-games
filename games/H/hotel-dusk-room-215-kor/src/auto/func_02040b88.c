#include "m2c.h"

s32 func_0203b68c();
s32 func_0203c288();
s32 func_0203d490();
void func_020410a4();
void func_02041b4c();
void func_02041e5c();
void func_0204e088();
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02100cc0;

s32 func_02040b88(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x14);
    var_r4  = 0;
    switch (temp_r1) {
        default:
            break;
        case 0:
            var_r4 = func_0203b68c(arg0, temp_r1, arg2, arg3);
            break;
        case 1:
            var_r4 = func_0203c288(arg0);
            break;
        case 2:
            var_r4 = func_0203d490(arg0, temp_r1, arg2, arg3);
            break;
        case 3:
            var_r4 = 2;
            break;
        case 4:
            func_020410a4(arg0, temp_r1, arg2);
            break;
        case 5:
            func_02041b4c(arg0, temp_r1, arg2, arg3);
            break;
        case 6:
            func_02041e5c(arg0, temp_r1, arg2, arg3);
            break;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x234) == 0) && (M2C_FIELD(arg0, u8 *, 0x3E9) == 0) && (M2C_FIELD(arg0, u8 *, 0x240) == 0)) {
        if (M2C_FIELD(&data_02100cc0, u8 *, 0x11A) != 0) {
            func_0204e088(&data_020ffcc0);
        }
    }
    return var_r4;
}
