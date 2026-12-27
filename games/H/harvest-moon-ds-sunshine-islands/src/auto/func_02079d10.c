#include "m2c.h"

M2C_UNK func_0207a358();                    /* extern */
extern s32 data_020ec87c;

s32 func_02079d10(void *arg0) {
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;

    var_r5  = M2C_FIELD(arg0, s32 *, 4);
    temp_r4 = data_020ec87c;
    var_r6  = 0;
    do {
        func_0207a358(var_r5, temp_r4);
        var_r6 += 1;
        var_r5 += 0x24;
    } while (var_r6 < 6);
    return 1;
}
