#include "m2c.h"

M2C_UNK func_020a2c30();            /* extern */

void func_020a2d9c(void *arg0, s32 arg1, s32 arg2) {
    func_020a2c30(arg0, M2C_FIELD(arg0, s16 *, 0x70) + arg1, M2C_FIELD(arg0, s16 *, 0x72) + arg2);
}
