/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020293a8();                    /* extern */
M2C_UNK func_02059630();                 /* extern */
M2C_UNK func_02080b2c();                    /* extern */
s32 func_ov002_021a7ab8();                    /* extern */
M2C_UNK func_ov002_021a7ac8();                      /* extern */
M2C_UNK func_ov002_021ad734();              /* extern */

s32 func_ov002_021aed20(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 var_r4;
    void *temp_r0_2;

    if (arg1 == 0) {
        return 1;
    }
    func_ov002_021a7ac8();
    func_020293a8(M2C_FIELD(arg0, s32 *, 0x24), arg1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0 != 0) {
        func_02080b2c(temp_r0, arg1);
    }
    var_r4 = 0;
    do {
        temp_r0_2 = M2C_FIELD((arg0 + (var_r4 * 4)), void **, 0x28);
        if (temp_r0_2 != NULL) {
            func_020293a8(M2C_FIELD(temp_r0_2, s32 *, 4), arg1);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    temp_r4   = func_ov002_021a7ab8(arg0);
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0_3 != 0) {
        func_ov002_021ad734(temp_r0_3, temp_r4);
    }
    func_02059630(arg0, temp_r4 + 5);
    return 1;
}
