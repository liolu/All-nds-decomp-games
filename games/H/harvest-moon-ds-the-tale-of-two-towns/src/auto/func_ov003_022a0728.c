/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_022a2ad8();                        /* extern */
s32 func_ov003_022a2bd8();                          /* extern */
void *func_ov003_022a2f18();                     /* extern */

s32 func_ov003_022a0728(s32 arg0) {
    s32 var_r5;
    s32 var_r6;
    u8 temp_r0;

    var_r5 = 0;
    var_r6 = 1;
    if (func_ov003_022a2bd8() > 1) {
        do {
            temp_r0 = M2C_FIELD(func_ov003_022a2f18(var_r6), u8 *, 0x16);
            var_r6 += 1;
            var_r5 |= 1 << temp_r0;
        } while (var_r6 < func_ov003_022a2bd8());
    }
    if (arg0 == 0) {
        var_r5 |= 1 << M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x56A);
    }
    return var_r5;
}
