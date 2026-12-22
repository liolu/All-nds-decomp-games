/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0202f808();                        /* extern */
M2C_UNK func_02054b04();                    /* extern */

s32 func_02055308(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0;
    var_r4 = arg2;
    if (var_r5 != arg1) {
        do {
            temp_r0 = func_0202f808(0x44, var_r4);
            if (temp_r0 != 0) {
                func_02054b04(temp_r0, var_r5);
            }
            var_r5 += 0x44;
            var_r4 += 0x44;
        } while (var_r5 != arg1);
    }
    return var_r4;
}
