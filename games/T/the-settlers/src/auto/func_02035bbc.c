#include "m2c.h"

M2C_UNK func_0201dc18();                            /* extern */

void func_02035bbc(void *arg0, s32 arg1, s32 arg2, s16 arg3, u16 arg4) {
    func_0201dc18();
    M2C_FIELD(arg0, s16 *, 0x12) = arg3;
    M2C_FIELD(arg0, u16 *, 0x14) = arg4;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
}
