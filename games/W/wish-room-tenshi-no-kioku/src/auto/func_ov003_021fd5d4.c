#include "m2c.h"

s32 func_020819a0();              /* extern */
extern M2C_UNK data_0210bc88;

s32 func_ov003_021fd5d4(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020819a0(&data_0210bc88, 0) != 0) {
        var_r4 = 2;
    }
    return var_r4;
}
