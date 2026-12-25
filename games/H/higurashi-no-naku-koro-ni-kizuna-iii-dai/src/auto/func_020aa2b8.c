#include "m2c.h"

extern void *data_022bd3f0;

void func_020aa2b8(s16 arg0, s32 arg1) {
    void *p;
    s32 hi;

    p                                                   = data_022bd3f0;
    hi                                                  = arg1 + 0x121;
    M2C_FIELD(M2C_FIELD(p, void **, 0xE0), s16 *, 0x14) = arg0;
    M2C_FIELD(M2C_FIELD(p, void **, 0xE0), s16 *, 0x16) = arg1;
    M2C_FIELD(M2C_FIELD(p, void **, 0xE4), s16 *, 0x14) = arg0;
    M2C_FIELD(M2C_FIELD(p, void **, 0xE4), s16 *, 0x16) = hi;
}
