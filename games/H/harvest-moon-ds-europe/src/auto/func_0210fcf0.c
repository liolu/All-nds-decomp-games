#include "m2c.h"

M2C_UNK func_02126998(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02126cac(s32, s32);                    /* extern */
extern M2C_UNK data_021580e4;
extern void *data_021c0e20;

void func_0210fcf0(void *arg0) {
    func_02126cac(M2C_FIELD(&data_021580e4, s32 *, 0x20), arg0 + 0x10);
    func_02126998(arg0 + 0x10, 0x1C, 0);
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(data_021c0e20, s32 *, 0x8e50);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(data_021c0e20, s32 *, 0x8e54);
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s8 *, 0xC)   = 3;
    M2C_FIELD(arg0, s8 *, 0xD)   = 1;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(data_021c0e20, s8 *, 0xFE0);
}
