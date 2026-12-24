#include "m2c.h"

M2C_UNK func_02085140(void *, s32);                 /* extern */
M2C_UNK func_02085230(void *, s32, s32);            /* extern */
M2C_UNK func_02085350(void *);                      /* extern */

void *func_020867e4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9,
                    s32 argA, s32 argB, s32 argC, s32 argD, s32 argE) {
    M2C_FIELD(arg0, volatile s32 *, 0)    = arg1;
    M2C_FIELD(arg0, volatile s32 *, 4)    = (s32) M2C_FIELD(arg0, volatile s32 *, 0);
    M2C_FIELD(arg0, volatile s32 *, 0x78) = arg2;
    M2C_FIELD(arg0, volatile s32 *, 0x68) = (s32) M2C_FIELD(arg0, volatile s32 *, 0x78);
    M2C_FIELD(arg0, volatile s32 *, 0xC)  = (s32) M2C_FIELD(arg0, volatile s32 *, 0x68);
    M2C_FIELD(arg0, volatile s32 *, 0x70) = arg3;
    M2C_FIELD(arg0, volatile s32 *, 0x7C) = (s32) M2C_FIELD(arg0, volatile s32 *, 0x70);
    M2C_FIELD(arg0, volatile s32 *, 0x6C) = (s32) M2C_FIELD(arg0, volatile s32 *, 0x7C);
    M2C_FIELD(arg0, volatile s32 *, 0x10) = (s32) M2C_FIELD(arg0, volatile s32 *, 0x6C);
    M2C_FIELD(arg0, volatile s32 *, 0x14) = arg4;
    M2C_FIELD(arg0, volatile s32 *, 0x18) = arg5;
    M2C_FIELD(arg0, volatile s32 *, 0x1C) = arg7;
    M2C_FIELD(arg0, volatile s32 *, 0x20) = arg6;
    M2C_FIELD(arg0, volatile s32 *, 0x24) = arg6;
    M2C_FIELD(arg0, volatile s32 *, 0x28) = argA;
    M2C_FIELD(arg0, volatile s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, volatile s32 *, 0x38) = argC;
    M2C_FIELD(arg0, volatile s32 *, 0x98) = 0;
    M2C_FIELD(arg0, volatile s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, volatile s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, volatile s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, volatile s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, volatile s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, volatile s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, volatile s32 *, 0x3C) = argD;
    M2C_FIELD(arg0, volatile s32 *, 0x40) = argE;
    func_02085140(arg0, argB);
    func_02085230(arg0, arg8, arg9);
    func_02085350(arg0);
    return arg0;
}
