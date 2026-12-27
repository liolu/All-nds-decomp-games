#include "m2c.h"

M2C_UNK func_0203e580();                /* extern */

void func_ov004_0216d93c(void *arg0, s32 arg1, s32 arg2, s16 arg3) {
    M2C_FIELD(arg0, s8 *, 0)  = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s16 *, 2) = arg3;
    func_0203e580(M2C_FIELD(arg0, s32 *, 8), 0x10);
}
