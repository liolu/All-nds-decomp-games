#include "m2c.h"

M2C_UNK func_0202746c();                    /* extern */
extern s32 data_02100a9c;

void func_0202705c(void) {
    s32 var_r5;
    s32 var_r6;

    if (data_02100a9c == 0) {
        return;
    }
    if (data_02100a9c & 1) {
        return;
    }
    var_r5 = 0;
    do {
        var_r6 = 0;
    loop_6:
        func_0202746c(var_r5, var_r6);
        var_r6 += 1;
        if (var_r6 < 5) {
            goto loop_6;
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
