#include "m2c.h"

M2C_UNK func_020077cc();                      /* extern */

void *func_02007874(void *arg0) {
    s32 var_r2;
    void *var_r4;

    var_r4 = arg0;
    var_r2 = 0x20;
loop_1:
    if (M2C_FIELD(var_r4, u16 *, 2) == 0) {
        func_020077cc(var_r4);
        return var_r4;
    }
    var_r4 += 0x30;
    var_r2 -= 1;
    if (var_r2 == 0) {
        return arg0;
    }
    goto loop_1;
}
