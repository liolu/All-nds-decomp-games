#include "m2c.h"

M2C_UNK func_02026e98();             /* extern */
M2C_UNK func_02026ed4();             /* extern */
M2C_UNK func_02026f90();                         /* extern */
M2C_UNK func_02027654();             /* extern */
s32 func_02028204();                 /* extern */
M2C_UNK func_02065848();                            /* extern */
s32 func_ov004_021fe138();                    /* extern */
s32 func_ov004_021fe384();                    /* extern */
s32 func_ov004_021fe3f8();                    /* extern */
s32 func_ov004_021fe450();               /* extern */
s32 func_ov004_021fed94();                    /* extern */

s32 func_ov004_021fdf40(void *arg0) {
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
            func_02027654(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
            break;
        case 1:
            var_r4 = func_ov004_021fe138(arg0);
            func_02026e98(arg0 + 0xC, -1);
            break;
        case 2:
            var_r4 = func_ov004_021fe384(arg0);
            break;
        case 3:
            var_r4 = func_ov004_021fe450(arg0, M2C_FIELD(arg0, s32 *, 0x958));
            break;
        case 4:
            var_r4 = func_ov004_021fe3f8(arg0);
            break;
        case 5:
        case 6:
            var_r4 = func_ov004_021fed94(arg0);
            break;
    }
    if (func_02028204(arg0 + 0xC, 5) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
        func_02026ed4(arg0 + 0xC, -1);
    }
    return var_r4;
}
