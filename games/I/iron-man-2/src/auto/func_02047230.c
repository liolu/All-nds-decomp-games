/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02014444();                             /* extern */
s32 func_02014460();                             /* extern */
M2C_UNK func_020470bc();                  /* extern */
s32 func_020d83a4();                                /* extern */

s32 func_02047230(void *arg0, s32 arg1) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    sp4    = func_020d83a4();
    sp0    = 1;
    var_r4 = 0;
loop_1:
    func_020470bc(&sp8, M2C_FIELD(var_r5, s32 *, 0xB8));
    if ((func_02014444(sp8 + 0x1A4) == 0) && (arg1 != 0) && (func_02014460(sp8 + 0x1A4) == 0)) {
        sp0 = 0;
    } else {
        var_r4 += 1;
        var_r5 += 0x10;
        if (var_r4 < 2) {
            goto loop_1;
        }
    }
    if ((sp4 != 0) && (sp0 != 0)) {
        return 1;
    }
    return 0;
}
