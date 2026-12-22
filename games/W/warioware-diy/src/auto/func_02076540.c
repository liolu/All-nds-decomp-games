#include "m2c.h"

M2C_UNK func_020ab428();                /* extern */

void func_02076540(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    func_020ab428(arg0 + 4);
    func_020ab428(arg0 + 0x18, arg3);
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s32 *, 0)    = 1;
}
