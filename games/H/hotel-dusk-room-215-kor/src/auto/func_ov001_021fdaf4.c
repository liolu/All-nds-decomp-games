#include "m2c.h"

M2C_UNK func_02026e98();             /* extern */
M2C_UNK func_02026f90();                         /* extern */
M2C_UNK func_02027698();             /* extern */
M2C_UNK func_020278e0();             /* extern */
s32 func_0202792c();                          /* extern */
s32 func_02028204();                 /* extern */
M2C_UNK func_02065848();                            /* extern */
s32 func_ov001_021fdd3c();                    /* extern */
s32 func_ov001_021fde4c();                    /* extern */
s32 func_ov001_021fe154();                    /* extern */

s32 func_ov001_021fdaf4(void *arg0) {
    s16 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r4;
    void *temp_r0_3;

    var_r4 = 0;
    func_02065848();
    func_02026f90(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
            func_02026e98(arg0 + 0xC, -1);
            break;
        case 3:
            temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x2AC) + 1;
            M2C_FIELD(arg0, s32 *, 0x2AC) = temp_r0_2;
            if (temp_r0_2 > 0x1E) {
                M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
                M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
            }
            break;
        case 1:
            var_r4 = func_ov001_021fdd3c(arg0);
            break;
        case 2:
            var_r4 = func_ov001_021fde4c(arg0);
            break;
        case 4:
            var_r4 = func_ov001_021fe154(arg0);
            break;
    }
    if (func_02028204(arg0 + 0xC, 5) != 0) {
        func_02027698(arg0 + 0xC, 0x3C);
        M2C_FIELD(arg0, s16 *, 0x2A8) = 4;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
        if (func_0202792c(arg0 + 0xC) != 0) {
            var_r1 = 0;
            if (M2C_FIELD(arg0, u8 *, 0x2C0) != 0) {
                var_r1 = 1;
            }
            if (M2C_FIELD(arg0, u8 *, 0x2C1) != 0) {
                var_r1 = 1;
            }
            if (M2C_FIELD(arg0, u8 *, 0x2C2) != 0) {
                var_r1 = 1;
            }
            temp_r0_3 = arg0 + 0xC;
            if (var_r1 != 0) {
                func_020278e0(temp_r0_3, 1);
            } else {
                func_020278e0(temp_r0_3, 2);
            }
        }
    }
    return var_r4;
}
