#include "m2c.h"

extern void *data_022bd3f0;

void func_020aa394(s32 arg0, s32 arg1) {
    void *base;

    base                                                   = data_022bd3f0;
    M2C_FIELD(M2C_FIELD(base, void **, 0xE0), s16 *, 0x18) = (s16) arg0;
    M2C_FIELD(M2C_FIELD(base, void **, 0xE0), s16 *, 0x1A) = (s16) arg1;
    M2C_FIELD(M2C_FIELD(base, void **, 0xE0), u16 *, 0x10) =
        (u16) (M2C_FIELD(M2C_FIELD(base, void **, 0xE0), u16 *, 0x10) | 0x200);
    M2C_FIELD(M2C_FIELD(base, void **, 0xE4), s16 *, 0x18) = (s16) arg0;
    M2C_FIELD(M2C_FIELD(base, void **, 0xE4), s16 *, 0x1A) = (s16) arg1;
    M2C_FIELD(M2C_FIELD(base, void **, 0xE4), u16 *, 0x10) =
        (u16) (M2C_FIELD(M2C_FIELD(base, void **, 0xE4), u16 *, 0x10) | 0x200);
}
