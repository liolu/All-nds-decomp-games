#include "m2c.h"

M2C_UNK func_020275ec();                         /* extern */
M2C_UNK func_02065b70();                            /* extern */
M2C_UNK func_ov013_022002e0();                /* extern */
s32 func_ov013_02200a1c();                    /* extern */
s32 func_ov013_02200cb8();                    /* extern */
s32 func_ov013_02201868();                    /* extern */
s32 func_ov013_02201d6c();                    /* extern */
s32 func_ov013_022043f4();                    /* extern */

s32 func_ov013_02200670(void *arg0) {
    s32 var_r4;
    u32 temp_r0;

    var_r4 = 0;
    func_02065b70();
    func_020275ec(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x318);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, u32 *, 0x318) = (u32) (temp_r0 + 1);
            break;
        case 1:
            var_r4 = func_ov013_02200a1c(arg0);
            break;
        case 2:
            var_r4 = func_ov013_02200cb8(arg0);
            break;
        case 3:
            var_r4 = func_ov013_02201868(arg0);
            break;
        case 4:
            var_r4 = func_ov013_02201d6c(arg0);
            break;
        case 5:
            var_r4 = func_ov013_022043f4(arg0);
            break;
        case 8:
            func_ov013_022002e0(arg0);
            var_r4 = 2;
            break;
    }
    return var_r4;
}
