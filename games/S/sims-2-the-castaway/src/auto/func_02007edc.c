#include "m2c.h"

M2C_UNK func_02007ea4();                            /* extern */

void func_02007edc(s32 arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg1, s32 *, 0x1C) = arg2;
    func_02007ea4();
}
