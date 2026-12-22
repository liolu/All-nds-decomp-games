#include "m2c.h"

s32 func_02002ba4();                        /* extern */
M2C_UNK func_0205841c();        /* extern */

void func_0206c594(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x418) = arg4;
    M2C_FIELD(arg0, s32 *, 0x41C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x420) = 0;
    M2C_FIELD(arg0, s32 *, 0x424) = func_02002ba4((arg2 - arg1) << 0xC, arg3);
    M2C_FIELD(arg0, s32 *, 0x428) = (s32) (arg1 << 0xC);
    M2C_FIELD(arg0, s32 *, 0x42C) = (s32) (arg2 << 0xC);
    func_0205841c(arg0, 0, arg1);
}
