#include "m2c.h"

s32 func_0200697c();                                /* extern */
M2C_UNK func_02006ae8();                /* extern */

void func_02041b20(s32 *arg0, s32 *arg1, M2C_UNK arg2) {
    s32 temp_r0;

    func_02006ae8(0x45800000, arg2);
    temp_r0 = func_0200697c();
    *arg1   = temp_r0;
    *arg0   = temp_r0;
}
