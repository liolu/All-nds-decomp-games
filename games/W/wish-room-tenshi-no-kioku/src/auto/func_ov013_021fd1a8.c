#include "m2c.h"

M2C_UNK func_02026674();                         /* extern */
M2C_UNK func_02065134();                            /* extern */
M2C_UNK func_ov013_021fce20();                /* extern */
s32 func_ov013_021fd554();                    /* extern */
s32 func_ov013_021fd7f0();                    /* extern */
s32 func_ov013_021fe3a0();                    /* extern */
s32 func_ov013_021fe8a4();                    /* extern */
s32 func_ov013_02200f2c();                    /* extern */

s32 func_ov013_021fd1a8(void *arg0) {
    s32 var_r4;
    u32 temp_r0;

    var_r4 = 0;
    func_02065134();
    func_02026674(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x318);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, u32 *, 0x318) = (u32) (temp_r0 + 1);
            break;
        case 1:
            var_r4 = func_ov013_021fd554(arg0);
            break;
        case 2:
            var_r4 = func_ov013_021fd7f0(arg0);
            break;
        case 3:
            var_r4 = func_ov013_021fe3a0(arg0);
            break;
        case 4:
            var_r4 = func_ov013_021fe8a4(arg0);
            break;
        case 5:
            var_r4 = func_ov013_02200f2c(arg0);
            break;
        case 8:
            func_ov013_021fce20(arg0);
            var_r4 = 2;
            break;
    }
    return var_r4;
}
