/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2488();                             /* extern */
M2C_UNK func_020a257c();                         /* extern */
M2C_UNK func_020a26f4();                         /* extern */
M2C_UNK func_ov087_02225258();                   /* extern */

void func_ov087_02225218(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    if (func_020a2488(arg0 + 0x234) != 0) {
        func_020a26f4(arg0 + 0x234);
        func_020a257c(arg0 + 0x234);
    }
    var_r4 = 0;
    var_r5 = arg0 + 0x1C;
    do {
        func_ov087_02225258(var_r5);
        var_r4 += 1;
        var_r5 += 0x10C;
    } while (var_r4 < 2);
}
