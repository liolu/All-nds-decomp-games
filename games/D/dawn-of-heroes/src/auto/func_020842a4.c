/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207fd30();                                /* extern */
s32 func_02083f58();                             /* extern */
M2C_UNK func_02083f78();                         /* extern */
M2C_UNK func_020841a4();                            /* extern */
s32 func_02084238();                                /* extern */
M2C_UNK func_02089f1c();                         /* extern */
extern s32 data_020c71ac;

s32 func_020842a4(void) {
    s32 var_r4;

    if (data_020c71ac != 0) {
        var_r4 = func_02084238();
        if (var_r4 == 0) {
            func_02083f78(data_020c71ac);
            if (func_02083f58(data_020c71ac) != 0) {
                data_020c71ac = 0;
            }
            var_r4 = -0x1A;
        }
        func_020841a4();
    } else if (func_0207fd30() != 0) {
        func_02089f1c(0);
        var_r4 = 0;
    } else {
        var_r4 = -0x1A;
    }
    return var_r4;
}
