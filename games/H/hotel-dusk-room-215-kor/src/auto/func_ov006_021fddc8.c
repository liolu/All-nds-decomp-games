#include "m2c.h"

M2C_UNK func_02026e98();             /* extern */
M2C_UNK func_02026ed4();             /* extern */
M2C_UNK func_02026f90();                         /* extern */
s32 func_02028204();                 /* extern */
M2C_UNK func_02065848();                            /* extern */
s32 func_ov006_021fdf6c();                    /* extern */
s32 func_ov006_021fe3ec();                    /* extern */
s32 func_ov006_021fe5b0();                    /* extern */

s32 func_ov006_021fddc8(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    func_02065848();
    func_02026f90(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
            func_02026e98(arg0 + 0xC, -1);
            break;
        case 1:
            var_r4 = func_ov006_021fdf6c(arg0);
            break;
        case 2:
            var_r4 = func_ov006_021fe3ec(arg0);
            break;
        case 3:
            var_r4 = func_ov006_021fe5b0(arg0);
            break;
    }
    if (func_02028204(arg0 + 0xC, 5) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
        func_02026ed4(arg0 + 0xC, -1);
    }
    return var_r4;
}
