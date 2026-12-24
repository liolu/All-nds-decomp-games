/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov085_02220c08();                       /* extern */
s32 func_ov085_022220cc();                          /* extern */
M2C_UNK func_ov085_02222104();              /* extern */

s32 func_ov085_02222098(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    temp_r0 = func_ov085_022220cc();
    if (temp_r0 > -1) {
        temp_r5 = arg0 + 0x28;
        temp_r4 = temp_r0 * 0x70;
        if (func_ov085_02220c08(temp_r5 + temp_r4) == 1) {
            func_ov085_02222104(temp_r5 + temp_r4, arg2);
            return 1;
        }
    }
    return 0;
}
