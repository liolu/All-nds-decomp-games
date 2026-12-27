#include "m2c.h"

M2C_UNK func_02017b90();                         /* extern */

void func_02017b70(void) {
    s32 var_r4;

    var_r4 = 0xA2;
    do {
        func_02017b90(var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x100);
}
