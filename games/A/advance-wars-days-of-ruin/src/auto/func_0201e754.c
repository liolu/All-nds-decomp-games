#include "m2c.h"

M2C_UNK func_0201d164();                            /* extern */
M2C_UNK func_0201d190();   /* extern */
M2C_UNK func_0201d1f0();                            /* extern */
M2C_UNK func_0201d224();                            /* extern */
s32 func_0201e238();                                /* extern */
s32 func_0201e404();                        /* extern */

s32 func_0201e754(void) {
    s32 temp_r0;
    s32 var_r5;

    func_0201d1f0();
    func_0201d164();
    func_0201d190(0x44, 0x43, -1);
    var_r5 = 0;
loop_1:
    temp_r0 = func_0201e404(func_0201e238(), var_r5);
    if (temp_r0 != 1) {
        var_r5 += 1;
        if (var_r5 < 4) {
            goto loop_1;
        }
    }
    func_0201d224();
    if (temp_r0 == 1) {
        return 1;
    }
    return 0;
}
