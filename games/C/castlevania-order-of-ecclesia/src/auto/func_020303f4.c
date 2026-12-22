#include "m2c.h"

M2C_UNK func_02030390();                            /* extern */

void func_020303f4(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 8) = arg2;
    func_02030390();
}
