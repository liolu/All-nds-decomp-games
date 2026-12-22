#include "m2c.h"

M2C_UNK func_0200fbb8();       /* extern */
s32 func_0201cdb0();                             /* extern */

void func_0200fec0(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0                                     = func_0201cdb0(arg1);
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x10) = (s32) (arg1 | 0x10000);
    func_0200fbb8(temp_r0, arg2, arg3);
}
