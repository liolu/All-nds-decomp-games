#include "m2c.h"

M2C_UNK func_0202657c();             /* extern */
M2C_UNK func_020265b8();             /* extern */
M2C_UNK func_02026674();                         /* extern */
s32 func_0202786c();                 /* extern */
M2C_UNK func_02065134();                            /* extern */
s32 func_ov006_021fd4f8();                    /* extern */
s32 func_ov006_021fd978();                    /* extern */
s32 func_ov006_021fdb3c();                    /* extern */

s32 func_ov006_021fd354(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    func_02065134();
    func_02026674(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
            func_0202657c(arg0 + 0xC, -1);
            break;
        case 1:
            var_r4 = func_ov006_021fd4f8(arg0);
            break;
        case 2:
            var_r4 = func_ov006_021fd978(arg0);
            break;
        case 3:
            var_r4 = func_ov006_021fdb3c(arg0);
            break;
    }
    if (func_0202786c(arg0 + 0xC, 5) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
        M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
        func_020265b8(arg0 + 0xC, -1);
    }
    return var_r4;
}
