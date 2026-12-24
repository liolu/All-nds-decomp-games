#include "m2c.h"

void func_02032978(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6) {
    if ((arg1 == arg3) && (arg2 == arg4)) {
        M2C_FIELD(arg0, s8 *, 0x11) = 0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x11)                           = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s16 *, 0x38) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s16 *, 0x3A) = arg2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s16 *, 0x3C) = arg3;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s16 *, 0x3E) = arg4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s8 *, 0x2D)  = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 0x2E)  = arg5;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 0x2F)  = arg6;
    M2C_FIELD(arg0, u8 *, 0x3C)                           = (u8) (M2C_FIELD(arg0, u8 *, 0x3C) & ~1);
}
