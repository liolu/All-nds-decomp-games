/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_020012e0();               /* extern */
s32 func_02003728();                                /* extern */
s32 func_ov003_022634b0();                       /* extern */

s32 func_ov003_02263a18(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0_2 = func_02003728();
    temp_r0   = func_ov003_022634b0(temp_r0_2 + 1);
    if (temp_r0 != 0) {
        func_020012e0(temp_r0, arg0, temp_r0_2 + 1);
    }
    return temp_r0;
}
