#include "m2c.h"

M2C_UNK func_02026970();                 /* extern */

void func_ov009_020c7a7c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    func_02026970(arg0, M2C_FIELD(arg0, s32 *, 0xC));
}
