/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201486c();                                /* extern */
M2C_UNK func_0204cd54();               /* extern */

s32 func_020147ec(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_0201486c();
    sp0     = temp_r0;
    temp_r4 = temp_r0 * 4;
    func_0204cd54(arg0 + 0xC + temp_r4, arg1, arg2);
    M2C_FIELD((arg0 + temp_r4), s32 *, 0x2C) = 1;
    return temp_r0;
}
