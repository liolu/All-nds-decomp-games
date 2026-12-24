#include "m2c.h"

M2C_UNK func_02052050();                            /* extern */

void func_02052790(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    } else if (var_r1 > 0x1000) {
        var_r1 = 0x1000;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = var_r1;
    func_02052050();
}
