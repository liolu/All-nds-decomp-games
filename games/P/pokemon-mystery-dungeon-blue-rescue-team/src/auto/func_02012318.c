/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02011d24();  /* extern */

void func_02012318(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_02011d24(var_r5 + ((arg0 + 0x10) * 0x10), arg1 + (var_r5 * 4), arg2, arg3);
        var_r5 += 1;
    } while (var_r5 < 0x10);
}
