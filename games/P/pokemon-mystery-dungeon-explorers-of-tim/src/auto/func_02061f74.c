#include "m2c.h"

M2C_UNK func_020622b8();       /* extern */

void func_02061f74(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020622b8(M2C_FIELD(arg0, s32 *, 0xC) + (arg1 << 0x10), arg2, arg3);
}
