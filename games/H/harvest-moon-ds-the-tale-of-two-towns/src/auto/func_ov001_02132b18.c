/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_02011ad8();                           /* extern */
s32 func_ov001_02131bf0();                          /* extern */
s32 func_ov001_0213256c();                          /* extern */
M2C_UNK func_ov001_02132d88();                   /* extern */
s32 func_ov001_02132f90();                          /* extern */

void func_ov001_02132b18(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov001_02132d88(var_r5);
        if ((func_ov001_02132f90() != 0) && (var_r5 != func_ov001_02131bf0())) {
            temp_r4                                    = func_ov001_0213256c();
            M2C_FIELD((temp_r4 + var_r5), s8 *, 0x171) = (s8) M2C_FIELD(func_02011ad8(var_r5), s8 *, 0xA);
        }
        var_r5 += 1;
    } while (var_r5 < 4);
}
