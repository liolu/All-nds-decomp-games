#include "m2c.h"

M2C_UNK func_0201dc18();                            /* extern */

void func_02034578(void *arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4) {
    func_0201dc18();
    M2C_FIELD(arg0, s8 *, 0x12)  = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = arg3;
    M2C_FIELD(arg0, s16 *, 0x16) = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = arg4;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
}
