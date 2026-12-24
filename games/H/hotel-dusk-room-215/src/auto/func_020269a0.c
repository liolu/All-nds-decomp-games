#include "m2c.h"

s32 func_020857c4();
s32 func_02007d34();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;

s32 func_020269a0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;

    if (M2C_FIELD(&data_020fda08, s32 *, 0x60) != 0) {
        return 0;
    }
    temp_r0                       = func_020857c4(&data_020fe578, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x114) = arg3;
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(temp_r0, s32 *, 4) + arg4);
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (arg5 - arg4);
    return func_02007d34(&data_020fda08, arg0);
}
