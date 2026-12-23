/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_020018a8();                            /* extern */
M2C_UNK func_020051d4();                         /* extern */

void *func_02001870(void *arg0) {
    u32 var_r4;
    u32 var_r6;

    func_020018a8();
    var_r6 = arg0 + 0xAC;
    var_r4 = arg0 + 0xAF;
    do {
        func_020051d4(var_r6);
        var_r6 += 1;
    } while (var_r6 < var_r4);
    do {
        func_020051d4(var_r4);
        var_r4 += 1;
    } while (var_r4 < (u32) (arg0 + 0xB2));
    M2C_FIELD(arg0, s8 *, 0xB2) = 0;
    return arg0;
}
