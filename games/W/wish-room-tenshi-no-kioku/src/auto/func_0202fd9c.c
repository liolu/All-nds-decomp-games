#include "m2c.h"

s32 func_020893fc();
s32 func_020893b4();
s32 func_0202fd9c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s16 *, 0x324) = 1;
    M2C_FIELD(arg0, s16 *, 0x328) = 0;
    M2C_FIELD(arg0, s16 *, 6)     = 0;
    func_020893fc(arg0 + 8, (s32) (s16) arg2, 0, (s32) (s16) (0xFF - arg3), 0xBF);
    func_020893b4(arg0 + 8, 0, 0, 0);
    M2C_FIELD(arg0, s16 *, 0x32C) = (s16) arg1;
    M2C_FIELD(arg0, s16 *, 0x32E) = (s16) arg2;
    M2C_FIELD(arg0, s16 *, 0x330) = (s16) arg3;
    M2C_FIELD(arg0, s16 *, 0x332) = 8;
    M2C_FIELD(arg0, s16 *, 0x334) = 0;
    M2C_FIELD(arg0, s16 *, 4)     = 1;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s8 *, 0x338)  = 0;
    M2C_FIELD(arg0, s8 *, 0x339)  = 0;
    M2C_FIELD(arg0, s8 *, 0x33A)  = 0;
    M2C_FIELD(arg0, s8 *, 0x33B)  = 0;
    return 1;
}
