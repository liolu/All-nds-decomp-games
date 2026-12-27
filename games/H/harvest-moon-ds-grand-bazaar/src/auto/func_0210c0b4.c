#include "m2c.h"

s32 func_021057f8();                                /* extern */
s32 func_0210bbf0();                             /* extern */
M2C_UNK func_0210bc24();                         /* extern */
M2C_UNK func_0210bf2c();                            /* extern */
s32 func_0210c00c();                                /* extern */
M2C_UNK func_02114414();                     /* extern */
extern s32 data_0228068c;

s32 func_0210c0b4(void) {
    s32 var_r4;

    if (data_0228068c != 0) {
        var_r4 = func_0210c00c();
        if (var_r4 == 0) {
            func_0210bc24(data_0228068c);
            if (func_0210bbf0(data_0228068c) != 0) {
                data_0228068c = 0;
            }
            var_r4 = -0x1A;
        }
        func_0210bf2c();
    } else if (func_021057f8() == 0) {
        var_r4 = -0x1A;
    } else {
        func_02114414(0);
        var_r4 = 0;
    }
    return var_r4;
}
