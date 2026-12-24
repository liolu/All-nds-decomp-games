/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov065_0222278c();                  /* extern */
M2C_UNK func_ov065_02222bb0();              /* extern */

void func_ov065_02222b8c(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov065_02222bb0(func_ov065_0222278c(arg0 + 0x724, var_r4), var_r4);
        var_r4 += 1;
    } while (var_r4 < 3);
}
