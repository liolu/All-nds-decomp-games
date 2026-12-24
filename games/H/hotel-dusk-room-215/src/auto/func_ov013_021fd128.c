#include "m2c.h"

M2C_UNK func_02026594();                         /* extern */
M2C_UNK func_02064c80();                            /* extern */
M2C_UNK func_ov013_021fcda0();                /* extern */
s32 func_ov013_021fd4d4();                    /* extern */
s32 func_ov013_021fd770();                    /* extern */
s32 func_ov013_021fe320();                    /* extern */
s32 func_ov013_021fe824();                    /* extern */
s32 func_ov013_02200eac();                    /* extern */

s32 func_ov013_021fd128(void *arg0) {
    s32 var_r4;
    u32 temp_r0;

    var_r4 = 0;
    func_02064c80();
    func_02026594(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x318);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, u32 *, 0x318) = (u32) (temp_r0 + 1);
            break;
        case 1:
            var_r4 = func_ov013_021fd4d4(arg0);
            break;
        case 2:
            var_r4 = func_ov013_021fd770(arg0);
            break;
        case 3:
            var_r4 = func_ov013_021fe320(arg0);
            break;
        case 4:
            var_r4 = func_ov013_021fe824(arg0);
            break;
        case 5:
            var_r4 = func_ov013_02200eac(arg0);
            break;
        case 8:
            func_ov013_021fcda0(arg0);
            var_r4 = 2;
            break;
    }
    return var_r4;
}
