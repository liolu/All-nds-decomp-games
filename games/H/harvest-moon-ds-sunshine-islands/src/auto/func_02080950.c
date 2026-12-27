#include "m2c.h"

s32 func_02029174();                             /* extern */
M2C_UNK func_02044ea0();             /* extern */

void func_02080950(void *arg0, s32 arg1, s16 arg2, M2C_UNK arg3) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s16 *, 0x1C) = arg2;
    func_02044ea0(arg0, arg3);
    M2C_FIELD(arg0, s8 *, 0x22)  = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = func_02029174(M2C_FIELD(arg0, u8 *, 0x20) * 0x94);
}
