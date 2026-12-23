/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02083bc8();                          /* extern */
M2C_UNK func_02093c80();                      /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */

s32 func_02083b60(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
    s32 spC;
    s32 sp8;
    s32 *sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r5;
    void *temp_r4;

    var_r5  = arg2;
    sp0     = arg1;
    sp4     = arg3;
    temp_r4 = M2C_FIELD(arg0, void **, 0x68);
    if (var_r5 > arg1) {
        var_r5 = arg1;
    }
    sp8 = func_02094fc8();
loop_3:
    temp_r0 = func_02083bc8(arg0);
    spC     = temp_r0;
    if (temp_r0 >= var_r5) {
        if (temp_r0 >= sp0) {
            spC = sp0;
        }
        *sp4 = (s32) M2C_FIELD(temp_r4, u16 *, 0x100);
    } else if (!(arg4 & 1)) {
        spC = 0;
    } else {
        func_02093c80(temp_r4 + 0x104);
        goto loop_3;
    }
    func_02094fdc(sp8);
    return spC;
}
