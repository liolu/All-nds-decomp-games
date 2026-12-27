/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_022884c0();                      /* extern */
M2C_UNK func_ov003_022884e8(); /* extern */
M2C_UNK func_ov003_02288548();                      /* extern */
M2C_UNK func_ov003_02288594();                      /* extern */
s32 func_ov003_022897c4();                          /* extern */
s32 func_ov003_022899c0();                  /* extern */

s32 func_ov003_02289d30(void) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r5;

    func_ov003_02288548();
    func_ov003_022884c0();
    func_ov003_022884e8(0x44, 0x43, -1);
    var_r5 = 0;
loop_1:
    temp_r0 = func_ov003_022899c0(func_ov003_022897c4(), var_r5);
    if (temp_r0 != 1) {
        var_r5 += 1;
        if (var_r5 < 5) {
            goto loop_1;
        }
    }
    func_ov003_02288594();
    var_r0 = 1;
    if (temp_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
