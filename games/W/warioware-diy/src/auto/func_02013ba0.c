/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020a7c54();                             /* extern */

void func_02013ba0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, s32 *, 0x34) = arg3;
    M2C_FIELD(arg0, s32 *, 0x38) = arg4;
    M2C_FIELD(arg0, s32 *, 0x40) = func_020a7c54(arg3 - arg1);
    M2C_FIELD(arg0, s32 *, 0x44) = func_020a7c54(arg4 - arg2);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = arg5;
}
