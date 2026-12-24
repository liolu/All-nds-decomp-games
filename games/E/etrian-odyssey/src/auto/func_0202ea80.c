#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
extern M2C_UNK data_020ef7c0;

void func_0202ea80(void) {
    s32 var_r5;

    var_r5 = 0;
    if ((s32) M2C_FIELD(&data_020ef7c0, s32 *, 8) <= 0) {
        return;
    }
    do {
        func_02019a50();
        var_r5 += 1;
    } while (var_r5 < (s32) M2C_FIELD(&data_020ef7c0, s32 *, 8));
}
