#include "m2c.h"

s32 func_0202d4c8();
s32 func_020185bc();
void func_01ffebac();
extern M2C_UNK data_020af480;

s32 func_0202d59c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0202d4c8(arg1);
    if (temp_r0 != 0) {
        if (func_020185bc(temp_r0, arg0) != 0) {
            return temp_r0;
        }
        func_01ffebac(&data_020af480, temp_r0);
    }
    return 0;
}
