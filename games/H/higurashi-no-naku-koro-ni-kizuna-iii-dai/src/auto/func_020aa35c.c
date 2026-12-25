#include "m2c.h"

extern void *data_022bd3f0;

void func_020aa35c(s16 arg0, s32 arg1) {
    void *p;
    s16 lo;
    s32 hi;

    p                                                   = data_022bd3f0;
    lo                                                  = arg1 - 1;
    hi                                                  = arg1 + 0x120;
    M2C_FIELD(M2C_FIELD(p, void **, 0xE8), s16 *, 0x14) = arg0;
    M2C_FIELD(M2C_FIELD(p, void **, 0xE8), s16 *, 0x16) = lo;
    M2C_FIELD(M2C_FIELD(p, void **, 0xEC), s16 *, 0x14) = arg0;
    M2C_FIELD(M2C_FIELD(p, void **, 0xEC), s16 *, 0x16) = hi;
}
