#include "m2c.h"

void func_ov002_020ce908();
void func_ov002_020ce884();
void func_ov002_020ef3d0(s32 arg0, s32 arg1, s16 arg2, s32 arg3) {
    if (arg1 == 0xA) {
        func_ov002_020ce908(arg0, arg1, 0x10);
    } else {
        M2C_FIELD(arg0, s8 *, 0x22) = 0;
        func_ov002_020ce884(arg0, arg1, 1, arg3, 1);
    }
    M2C_FIELD(arg0, s16 *, 0x92) = arg2;
    M2C_FIELD(arg0, s8 *, 0x91)  = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0x1000;
}
