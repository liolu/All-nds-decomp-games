/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206cb90();                             /* extern */
M2C_UNK func_0206cb94();                    /* extern */
M2C_UNK func_0207b29c();                         /* extern */
extern s32 data_020c54f0;

void func_0207b454(void) {
    s32 var_r5;

    if ((data_020c54f0 == 0) || (func_0206cb90() == 0)) {
        func_0207b29c(0);
        return;
    }
    var_r5 = func_0206cb90(data_020c54f0) - 1;
    if (var_r5 >= 0) {
        do {
            func_0206cb94(data_020c54f0, var_r5);
            func_0207b29c();
            var_r5 -= 1;
        } while (var_r5 >= 0);
    }
}
