#include "m2c.h"

void func_020328e8(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6) {
    if ((arg1 == arg3) && (arg2 == arg4)) {
        M2C_FIELD(arg0, s8 *, 0x11) = 0;
        M2C_FIELD(arg0, u8 *, 0x3C) = (u8) ((M2C_FIELD(arg0, u8 *, 0x3C) & ~1) | 1);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x11)                         = 3;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x30) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x32) = arg2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x34) = arg3;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x36) = arg4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s8 *, 0x25)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x26)  = arg5;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x27)  = arg6;
    M2C_FIELD(arg0, u8 *, 0x3C)                         = (u8) (M2C_FIELD(arg0, u8 *, 0x3C) & ~1);
}
