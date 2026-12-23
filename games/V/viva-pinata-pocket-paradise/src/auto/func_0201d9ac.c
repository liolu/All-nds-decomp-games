/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02016ba0();                   /* extern */
s32 func_020222c8();                             /* extern */
s32 func_02022454();                  /* extern */
extern M2C_UNK func_0201e270;

s32 func_0201d9ac(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0x5F;
loop_1:
    if (((var_r5 < 0x7A) || (var_r5 > 0x7F)) && (func_020222c8(var_r5) != 0)) {
        var_r4 = 1;
    } else {
        var_r5 += 1;
        if (var_r5 < 0x80) {
            goto loop_1;
        }
    }
    if (var_r4 != 0) {
        temp_r0 = func_02022454(arg0 + 0x2C, &func_0201e270);
        if (temp_r0 != 0) {
            return func_02016ba0(arg0, temp_r0, 0);
        }
    }
    return 0;
}
