#include "m2c.h"

M2C_UNK func_02069edc();                 /* extern */

void func_ov002_0218bf34(void *arg0, s32 arg1, s8 arg2, s8 arg3, u16 arg4, u8 arg5, u8 arg6) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s8 *, 0x10)  = arg2;
    M2C_FIELD(arg0, s8 *, 0x11)  = arg3;
    func_02069edc(arg0, arg4);
    M2C_FIELD(arg0, u8 *, 0x12) = arg5;
    M2C_FIELD(arg0, u8 *, 0x13) = arg6;
    M2C_FIELD(arg0, s8 *, 0x15) = 1;
}
