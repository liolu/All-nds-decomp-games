#include "m2c.h"

M2C_UNK func_02062368();                /* extern */

void func_02061f90(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_02062368(M2C_FIELD(arg0, s32 *, 0xC) + (arg1 << 0x10), arg2);
}
