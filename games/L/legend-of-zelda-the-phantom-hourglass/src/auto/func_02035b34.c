#include "m2c.h"

M2C_UNK func_02035b84(); /* extern */

void func_02035b34(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r5;
    u16 temp_r6;

    temp_r6 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 6);
    var_r5  = 0;
    if ((s32) temp_r6 <= 0) {
        return;
    }
    do {
        func_02035b84(arg0, var_r5, arg1, arg2, 0);
        var_r5 += 1;
    } while (var_r5 < (s32) temp_r6);
}
