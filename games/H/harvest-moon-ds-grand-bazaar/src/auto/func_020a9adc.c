#include "m2c.h"

M2C_UNK func_0201df7c();                      /* extern */

void func_020a9adc(void) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0201df7c((u8) (var_r4 + 0x82), (u8) (var_r4 + 0xA0));
        var_r4 += 1;
    } while (var_r4 < 4);
}
