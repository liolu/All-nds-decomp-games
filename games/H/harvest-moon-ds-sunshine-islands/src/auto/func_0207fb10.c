#include "m2c.h"

M2C_UNK func_020803d8();                         /* extern */

void func_0207fb10(void *arg0, s32 arg1) {
    func_020803d8(M2C_FIELD(arg0, s32 *, 8) + (arg1 << 5));
}
