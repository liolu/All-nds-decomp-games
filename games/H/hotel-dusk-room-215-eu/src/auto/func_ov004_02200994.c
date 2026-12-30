#include "m2c.h"

M2C_UNK func_020274f4();             /* extern */
M2C_UNK func_02027530();             /* extern */
M2C_UNK func_020275ec();                         /* extern */
M2C_UNK func_02027c78();             /* extern */
s32 func_02028828();                 /* extern */
M2C_UNK func_02065b70();                            /* extern */
s32 func_ov004_02200b8c();                    /* extern */
s32 func_ov004_02200dd8();                    /* extern */
s32 func_ov004_02200e4c();                    /* extern */
s32 func_ov004_02200ea4();               /* extern */
s32 func_ov004_02201908();                    /* extern */

s32 func_ov004_02200994(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    func_02065b70();
    func_020275ec(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02027c78(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
            break;
        case 1:
            var_r4 = func_ov004_02200b8c(arg0);
            func_020274f4(arg0 + 0xC, -1);
            break;
        case 2:
            var_r4 = func_ov004_02200dd8(arg0);
            break;
        case 3:
            var_r4 = func_ov004_02200ea4(arg0, M2C_FIELD(arg0, s32 *, 0x958));
            break;
        case 4:
            var_r4 = func_ov004_02200e4c(arg0);
            break;
        case 5:
        case 6:
            var_r4 = func_ov004_02201908(arg0);
            break;
    }
    if (func_02028828(arg0 + 0xC, 5) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 5;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
        func_02027530(arg0 + 0xC, -1);
    }
    return var_r4;
}
