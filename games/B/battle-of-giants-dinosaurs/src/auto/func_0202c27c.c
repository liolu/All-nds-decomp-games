/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202b720(); /* extern */
M2C_UNK func_02056860();                  /* extern */
extern M2C_UNK data_020b51a0;
extern s32 data_020b5ca4;

void *func_0202c27c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 spC;

    func_0202b720(arg0, arg2, arg3, arg4, arg5, arg8, arg9);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b51a0;
    M2C_FIELD(arg0, s32 *, 0x38)   = (s32) data_020b5ca4;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s16 *, 0x40)   = (s16) arg7;
    M2C_FIELD(arg0, s8 *, 0x42)    = (s8) arg6;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    func_02056860(&spC, arg1);
    M2C_FIELD(arg0, s32 *, 0x38) = spC;
    return arg0;
}
