/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_01ff8ab0();                             /* extern */
s32 func_01ff8ae0();                             /* extern */
s32 func_ov170_02235400();               /* extern */

void func_ov170_02237d84(void *arg0, s32 arg1) {
    s32 sp8;
    s32 sp4;
    u32 sp0;
    s32 var_r4;
    s32 var_r7;
    u32 temp_r0;
    u32 temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *var_r5;

    var_r5 = arg0;
    if (func_01ff8ae0(3) == 0) {
        sp8     = 0;
        sp4     = 0;
        temp_r0 = func_01ff8ab0(5);
        if (temp_r0 <= 2U) {
            sp8 = 1;
        }
        if (temp_r0 >= 2U) {
            sp4 = 1;
        }
        var_r4 = 0;
        if (arg1 < 0x80) {
            var_r7 = 0x10;
        } else {
            var_r7 = -0x10;
        }
        sp0 = 0;
        do {
            temp_r0_3 = M2C_FIELD(var_r5, void **, 0xF0);
            if (temp_r0_3 != NULL) {
                if ((sp4 != 0) && (M2C_FIELD(temp_r0_3, u8 *, 5) != 0) &&
                    (func_ov170_02235400(temp_r0_3, arg1 + (var_r7 * var_r4)) != 0)) {
                    sp4 = 0;
                    var_r4 += 1;
                } else if (sp8 != 0) {
                    temp_r0_4 = M2C_FIELD(var_r5, void **, 0xF0);
                    if ((M2C_FIELD(temp_r0_4, u8 *, 5) == 0) &&
                        (func_ov170_02235400(temp_r0_4, arg1 + (var_r7 * var_r4)) != 0)) {
                        sp8 = 0;
                        var_r4 += 1;
                    }
                }
            }
            var_r5 += 4;
            temp_r0_2 = sp0 + 1;
            sp0       = temp_r0_2;
        } while (temp_r0_2 < 4U);
    }
}
