/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b3e6c();                  /* extern */
extern M2C_UNK data_021ebff0;

u32 func_020b5210(void) {
    u32 var_r4;
    u32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        if (func_020b3e6c(&data_021ebff0, var_r5) == 2) {
            var_r4 += 1;
        }
        var_r5 += 1;
    } while (var_r5 < 0x55U);
    return var_r4;
}
