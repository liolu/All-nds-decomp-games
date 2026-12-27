#include "m2c.h"

M2C_UNK func_02034eac();                         /* extern */

void func_020d67b8(void *arg0, s32 arg1) {
    func_02034eac(arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}
