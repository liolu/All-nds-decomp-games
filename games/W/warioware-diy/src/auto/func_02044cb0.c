/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0200ea20();             /* extern */
M2C_UNK func_02011910();                         /* extern */

void func_02044cb0(void *arg0, s16 arg1, s16 arg2) {
    s32 var_r6;

    M2C_FIELD(arg0, s16 *, 0xE54) = arg1;
    M2C_FIELD(arg0, s16 *, 0xE56) = arg2;
    func_0200ea20(arg0 + 0xE40, 1);
    var_r6 = 0;
    do {
        func_02011910((var_r6 * 0x170) + (s32) (arg0 + 0xF18));
        var_r6 += 1;
    } while (var_r6 < 3);
}
