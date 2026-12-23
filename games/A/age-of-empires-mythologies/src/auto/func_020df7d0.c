/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020de6dc();                           /* extern */

void func_020df7d0(u32 arg0) {
    u32 var_r4;
    void *temp_r0;

    var_r4  = arg0;
    temp_r0 = func_020de6dc(0x10);
    if (var_r4 > 0xDU) {
        var_r4 = 0xD;
    }
    M2C_FIELD(temp_r0, u16 *, 0xD16) = (u16) (M2C_FIELD(temp_r0, u16 *, 0xD16) | (1 << (var_r4 - 1)));
}
