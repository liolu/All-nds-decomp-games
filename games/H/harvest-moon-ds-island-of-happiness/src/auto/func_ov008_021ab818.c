#include "m2c.h"

M2C_UNK func_ov008_021aa2f0();                      /* extern */
M2C_UNK func_ov008_021aa31c(); /* extern */
M2C_UNK func_ov008_021aa37c();                      /* extern */
M2C_UNK func_ov008_021aa3b0();                      /* extern */
s32 func_ov008_021ab2fc();                          /* extern */
s32 func_ov008_021ab4c8();                  /* extern */

s32 func_ov008_021ab818(void) {
    s32 temp_r0;
    s32 var_r5;

    func_ov008_021aa37c();
    func_ov008_021aa2f0();
    func_ov008_021aa31c(0x44, 0x43, -1);
    var_r5 = 0;
loop_1:
    temp_r0 = func_ov008_021ab4c8(func_ov008_021ab2fc(), var_r5);
    if (temp_r0 != 1) {
        var_r5 += 1;
        if (var_r5 < 4) {
            goto loop_1;
        }
    }
    func_ov008_021aa3b0();
    if (temp_r0 == 1) {
        return 1;
    }
    return 0;
}
