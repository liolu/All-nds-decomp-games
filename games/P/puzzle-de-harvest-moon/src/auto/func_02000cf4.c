#include "m2c.h"

void func_02000cf4(void *arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg0, s32 *, 0)                               = 0x6E6D0008;
    M2C_FIELD(arg0, s32 *, 4)                               = 0;
    M2C_FIELD(arg0, s32 *, 8)                               = arg1;
    M2C_FIELD(arg0, void **, 0xC)                           = arg2;
    M2C_FIELD(arg0, void **, 0x10)                          = (void *) M2C_FIELD(arg2, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x1C)                            = (s32) M2C_FIELD(arg2, s32 *, 0x1C);
    M2C_FIELD(arg2, s32 *, 8)                               = (s32) (M2C_FIELD(arg2, s32 *, 8) - arg1);
    M2C_FIELD(M2C_FIELD(arg2, void **, 0x10), void **, 0xC) = arg0;
    M2C_FIELD(arg2, void **, 0x10)                          = arg0;
}
