#include "m2c.h"

M2C_UNK func_02029394();               /* extern */
M2C_UNK func_02051974();               /* extern */
s32 func_02051a44();                             /* extern */

void func_020531f0(s32 arg0, void *arg1, s16 arg2, s16 arg3) {
    func_02051974(M2C_FIELD(arg1, s32 *, 0), (arg2 - (func_02051a44(M2C_FIELD(arg1, s32 *, 0)) >> 1)) - 4, arg3 - 8);
    func_02029394(M2C_FIELD(arg1, s32 *, 4), arg2, arg3);
    func_02029394(M2C_FIELD(arg1, s32 *, 8), arg2, arg3);
    M2C_FIELD(arg1, s16 *, 0x10) = arg2;
    M2C_FIELD(arg1, s16 *, 0x12) = arg3;
}
