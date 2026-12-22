#include "m2c.h"

M2C_UNK func_0208ff30();                    /* extern */
extern s32 data_02164edc;

void func_0208fef8(void) {
    s32 var_r5;

    if (data_02164edc == 0) {
        return;
    }
    var_r5 = 0;
    do {
        func_0208ff30(data_02164edc, var_r5);
        var_r5 += 1;
    } while (var_r5 < 3);
}
