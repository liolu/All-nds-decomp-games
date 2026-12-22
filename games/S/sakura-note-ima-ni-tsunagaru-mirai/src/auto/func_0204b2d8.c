#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ee00();    /* extern */
extern M2C_UNK data_020b0580;
extern M2C_UNK data_021c0648;

s32 func_0204b2d8(M2C_UNK arg0) {
    M2C_UNK saved_reg_r5;
    s32 temp_r4;
    s32 var_r5;

    var_r5 = saved_reg_r5;
    switch (M2C_FIELD(&data_021c0648, s32 *, 0xEC)) { /* irregular */
        case 4:
            var_r5 = M2C_FIELD(&data_021c0648, s32 *, 0x100);
            break;
        case 1:
            var_r5 = M2C_FIELD(&data_021c0648, s32 *, 0xF4);
            break;
        case 2:
            var_r5 = M2C_FIELD(&data_021c0648, s32 *, 0xFC);
            break;
    }
    temp_r4 = func_0202abf8(arg0, 0);
    func_0202ee00(&data_020b0580, var_r5, temp_r4, func_0202abf8(arg0, 1));
    return 1;
}
