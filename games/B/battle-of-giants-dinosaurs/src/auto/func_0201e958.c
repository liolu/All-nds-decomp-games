/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02019574();                        /* extern */
M2C_UNK func_0201e418();                    /* extern */
M2C_UNK func_0201e984();                            /* extern */

void func_0201e958(s32 arg0, s32 arg1) {
    u32 var_r4;

    var_r4 = 0;
    do {
        func_0201e418(func_02019574(arg0, var_r4), arg1);
        func_02019574(arg0, var_r4);
        func_0201e984();
        var_r4 += 1;
    } while (var_r4 < 0xCU);
}
