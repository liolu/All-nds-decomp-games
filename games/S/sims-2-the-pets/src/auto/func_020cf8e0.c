/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ba0d0();                            /* extern */
M2C_UNK func_020ba19c();                            /* extern */
M2C_UNK func_020baa58();           /* extern */
s32 func_020d0004();                          /* extern */
s32 func_020d01ac();                                /* extern */

void func_020cf8e0(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 var_r4;

    var_r4 = arg3;
    if (func_020d01ac() == 0) {
        return;
    }
    temp_r1 = func_020d0004(arg0) >> 1;
    if (var_r4 < 0) {
        var_r4 = temp_r1 - arg2;
    }
    if (arg2 < 0) {
        return;
    }
    if ((s32) (arg2 + var_r4) > temp_r1) {
        return;
    }
    if (var_r4 == 0) {
        return;
    }
    func_020ba19c();
    func_020baa58(arg1, M2C_FIELD(arg0, s32 *, 0x10) + (arg2 * 2), var_r4 * 2);
    func_020ba0d0();
}
