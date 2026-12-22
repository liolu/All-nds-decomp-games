#include "m2c.h"

M2C_UNK func_0203ce0c();                      /* extern */

void func_0203cfb8(void *arg0) {
    s32 var_r5;
    void *var_r6;

    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x140) <= 0) {
        return;
    }
    var_r6 = arg0;
    do {
        func_0203ce0c(var_r6);
        var_r5 += 1;
        var_r6 += 0x10;
    } while (var_r5 < (s32) M2C_FIELD(arg0, s16 *, 0x140));
}
