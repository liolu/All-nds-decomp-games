#include "m2c.h"

M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026594();                         /* extern */
M2C_UNK func_02026bdc();             /* extern */
s32 func_0202778c();                 /* extern */
M2C_UNK func_02064c80();                            /* extern */
s32 func_ov004_021fd644();                    /* extern */
s32 func_ov004_021fd890();                    /* extern */
s32 func_ov004_021fd904();                    /* extern */
s32 func_ov004_021fd95c();               /* extern */
s32 func_ov004_021fe3c0();                    /* extern */

s32 func_ov004_021fd44c(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    func_02064c80();
    func_02026594(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02026bdc(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
            break;
        case 1:
            var_r4 = func_ov004_021fd644(arg0);
            func_0202649c(arg0 + 0xC, -1);
            break;
        case 2:
            var_r4 = func_ov004_021fd890(arg0);
            break;
        case 3:
            var_r4 = func_ov004_021fd95c(arg0, M2C_FIELD(arg0, s32 *, 0x958));
            break;
        case 4:
            var_r4 = func_ov004_021fd904(arg0);
            break;
        case 5:
        case 6:
            var_r4 = func_ov004_021fe3c0(arg0);
            break;
    }
    if (func_0202778c(arg0 + 0xC, 5) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
        func_020264d8(arg0 + 0xC, -1);
    }
    return var_r4;
}
