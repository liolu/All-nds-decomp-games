/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020395a8();               /* extern */
extern M2C_UNK data_0206c2a0;

void func_02045908(void) {
    u8 var_r5;

    var_r5 = 0;
    do {
        func_020395a8(var_r5, &data_0206c2a0);
        var_r5 += 1;
    } while ((u32) var_r5 < 0x40U);
}
