/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c0590();                       /* extern */
extern M2C_UNK data_021ebfe9;

void func_02052f64(void *arg0, s8 arg1) {
    s8 var_r4;

    var_r4 = arg1;
    if (func_020c0590(&data_021ebfe9) == 0) {
        var_r4 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xD25) = var_r4;
}
