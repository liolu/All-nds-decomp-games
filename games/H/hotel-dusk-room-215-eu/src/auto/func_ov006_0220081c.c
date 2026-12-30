#include "m2c.h"

M2C_UNK func_020274f4();             /* extern */
M2C_UNK func_02027530();             /* extern */
M2C_UNK func_020275ec();                         /* extern */
s32 func_02028828();                 /* extern */
M2C_UNK func_02065b70();                            /* extern */
s32 func_ov006_022009c0();                    /* extern */
s32 func_ov006_02200e40();                    /* extern */
s32 func_ov006_02201004();                    /* extern */

s32 func_ov006_0220081c(void *arg0) {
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
            M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
            func_020274f4(arg0 + 0xC, -1);
            break;
        case 1:
            var_r4 = func_ov006_022009c0(arg0);
            break;
        case 2:
            var_r4 = func_ov006_02200e40(arg0);
            break;
        case 3:
            var_r4 = func_ov006_02201004(arg0);
            break;
    }
    if (func_02028828(arg0 + 0xC, 5) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
        func_02027530(arg0 + 0xC, -1);
    }
    return var_r4;
}
