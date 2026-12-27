#include "m2c.h"

M2C_UNK func_0209ddf0();                 /* extern */

void func_0209ddbc(void *arg0, s32 arg1) {
    s32 var_r1;

    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0x28))) {
        var_r1 = (0xC * arg1) + M2C_FIELD(arg0, s32 *, 0x3C);
    } else {
        var_r1 = 0;
    }
    func_0209ddf0(arg0, var_r1);
}
