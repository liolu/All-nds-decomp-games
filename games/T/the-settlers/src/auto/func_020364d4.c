#include "m2c.h"

M2C_UNK func_0201dc18();                            /* extern */

void func_020364d4(void *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    func_0201dc18();
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s16 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s16 *, 0x1E) = arg4;
}
