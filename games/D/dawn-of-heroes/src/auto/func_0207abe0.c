/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206cb90();                             /* extern */
s32 func_0206cb94();                        /* extern */
M2C_UNK func_0206cc3c();                    /* extern */
extern s32 data_020c54f0;

void func_0207abe0(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_0206cb90(data_020c54f0) > 0) {
    loop_2:
        if (arg0 == func_0206cb94(data_020c54f0, var_r4)) {
            func_0206cc3c(data_020c54f0, var_r4);
            return;
        }
        var_r4 += 1;
        if (var_r4 >= func_0206cb90(data_020c54f0)) {

        } else {
            goto loop_2;
        }
    }
}
