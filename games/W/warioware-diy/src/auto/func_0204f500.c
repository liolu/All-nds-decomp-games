/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200ea20();                /* extern */

void func_0204f500(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 3) {
        return;
    }
    temp_r0 = M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x10);
    if (temp_r0 == 0) {
        return;
    }
    func_0200ea20(temp_r0, arg2);
}
