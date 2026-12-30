#include "m2c.h"

M2C_UNK func_02026f90();                         /* extern */
M2C_UNK func_02065848();                            /* extern */
M2C_UNK func_ov013_021fd8a0();                /* extern */
s32 func_ov013_021fdfdc();                    /* extern */
s32 func_ov013_021fe278();                    /* extern */
s32 func_ov013_021fee28();                    /* extern */
s32 func_ov013_021ff32c();                    /* extern */
s32 func_ov013_022019b4();                    /* extern */

s32 func_ov013_021fdc30(void *arg0) {
    s32 var_r4;
    u32 temp_r0;

    var_r4 = 0;
    func_02065848();
    func_02026f90(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x318);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, u32 *, 0x318) = (u32) (temp_r0 + 1);
            break;
        case 1:
            var_r4 = func_ov013_021fdfdc(arg0);
            break;
        case 2:
            var_r4 = func_ov013_021fe278(arg0);
            break;
        case 3:
            var_r4 = func_ov013_021fee28(arg0);
            break;
        case 4:
            var_r4 = func_ov013_021ff32c(arg0);
            break;
        case 5:
            var_r4 = func_ov013_022019b4(arg0);
            break;
        case 8:
            func_ov013_021fd8a0(arg0);
            var_r4 = 2;
            break;
    }
    return var_r4;
}
