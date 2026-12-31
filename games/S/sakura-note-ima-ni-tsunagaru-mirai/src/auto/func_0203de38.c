#include "m2c.h"

s32 func_0203de28();
s32 func_020184bc();
void func_01ffebac();
extern M2C_UNK data_020af480;

s32 func_0203de38(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0203de28(arg0, arg2);
    if (temp_r0 != 0) {
        if (func_020184bc(temp_r0, arg1) != 0) {
            return temp_r0;
        }
        if (temp_r0 != 0) {
            func_01ffebac(&data_020af480, temp_r0);
        }
    }
    return 0;
}
