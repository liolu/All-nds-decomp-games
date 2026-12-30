#include "m2c.h"

M2C_UNK Option_RenderEventRowName(s32, M2C_UNK, M2C_UNK); /* extern */

void Option_RedrawEventRowNames(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = arg0 + 0xB;
    var_r5  = 0;
    if (temp_r4 <= 0) {
        return;
    }
    do {
        Option_RenderEventRowName(var_r5, arg1, arg2);
        var_r5 += 1;
    } while (var_r5 < temp_r4);
}
