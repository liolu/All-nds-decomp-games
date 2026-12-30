#include "m2c.h"

s32 func_02085c14();
s32 func_02007d1c();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;

s32 func_02026a80(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;

    if (M2C_FIELD(&data_020fdf08, s32 *, 0x60) != 0) {
        return 0;
    }
    temp_r0                       = func_02085c14(&data_020fea78, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x114) = arg3;
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) (M2C_FIELD(temp_r0, s32 *, 4) + arg4);
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (arg5 - arg4);
    return func_02007d1c(&data_020fdf08, arg0);
}
