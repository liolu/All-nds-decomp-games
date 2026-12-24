/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b3dc0();                  /* extern */
extern M2C_UNK data_021ebff0;

s32 func_020b527c(void) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        if (func_020b3dc0(&data_021ebff0, var_r5) != 0) {
            var_r4 += 1;
        }
        var_r5 += 1;
    } while (var_r5 < 0x1E);
    return var_r4;
}
