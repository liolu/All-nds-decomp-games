/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov088_022245e8();              /* extern */
s32 func_ov088_0222559c();                  /* extern */

void func_ov088_02225688(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov088_022245e8(func_ov088_0222559c(arg0 + 0x1C, var_r5), 1);
        var_r5 += 1;
    } while (var_r5 < 0xD);
}
