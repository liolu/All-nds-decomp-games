/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014984();                         /* extern */
M2C_UNK func_020149d4();               /* extern */
M2C_UNK func_020149e0();                    /* extern */
M2C_UNK func_020149e8();                    /* extern */
s32 func_02014a14();                             /* extern */

s32 func_02014ab8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    sp0    = arg1;
    sp4    = arg2;
    var_r4 = 0;
    var_r5 = arg0 + 0xC;
loop_1:
    if (func_02014a14(var_r5) == 0) {
        var_r6 = arg0 + 0xC + (0xD8 * var_r4);
        sp8    = arg0 + 0x36C + (var_r4 << 0xD);
    } else {
        var_r4 += 1;
        var_r5 += 0xD8;
        if (var_r4 < 4) {
            goto loop_1;
        }
    }
    if (var_r6 == 0) {
        return 0;
    }
    func_020149d4(var_r6, sp8, 0x2000);
    func_020149e0(var_r6, sp0);
    func_020149e8(var_r6, sp4);
    func_02014984(var_r6);
    return var_r6;
}
