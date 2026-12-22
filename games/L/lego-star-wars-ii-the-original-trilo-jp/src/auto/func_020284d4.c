/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0202b298();                    /* extern */
s32 func_02035cb0();               /* extern */
s32 func_0205da50();       /* extern */

void func_020284d4(s32 arg0) {
    s32 temp_r0;
    s32 var_r1;

    if (arg0 == 0) {
        return;
    }
    temp_r0 = func_0205da50(0x10, 1, 4);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_02035cb0(temp_r0, arg0, 0);
    }
    func_0202b298(arg0 + 0x5E4, var_r1);
}
