#include "m2c.h"

M2C_UNK func_0202649c();             /* extern */
M2C_UNK func_020264d8();             /* extern */
M2C_UNK func_02026594();                         /* extern */
s32 func_0202778c();                 /* extern */
M2C_UNK func_02064c80();                            /* extern */
s32 func_ov006_021fd478();                    /* extern */
s32 func_ov006_021fd8f8();                    /* extern */
s32 func_ov006_021fdabc();                    /* extern */

s32 func_ov006_021fd2d4(void *arg0) {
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
            M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
            func_0202649c(arg0 + 0xC, -1);
            break;
        case 1:
            var_r4 = func_ov006_021fd478(arg0);
            break;
        case 2:
            var_r4 = func_ov006_021fd8f8(arg0);
            break;
        case 3:
            var_r4 = func_ov006_021fdabc(arg0);
            break;
    }
    if (func_0202778c(arg0 + 0xC, 5) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
        func_020264d8(arg0 + 0xC, -1);
    }
    return var_r4;
}
