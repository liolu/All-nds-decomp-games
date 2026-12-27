#include "m2c.h"

M2C_UNK func_0201079c();                            /* extern */

void func_0203ae08(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        if (M2C_FIELD(var_r5, s32 *, 4) != 0) {
            func_0201079c();
        }
        var_r4 += 1;
        var_r5 += 0xA0;
    } while (var_r4 < 2);
}
