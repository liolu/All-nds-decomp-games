/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02063c40();                           /* extern */

void func_02007970(s32 arg0) {
    u8 var_r4;
    void *temp_r1;

    var_r4 = 0;
    do {
        temp_r1                      = M2C_FIELD(func_02063c40(*M2C_FIELD((arg0 + (var_r4 * 4)), s32 **, 0x20)), void **, 4);
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) (M2C_FIELD(temp_r1, s32 *, 4) - 0x80);
        var_r4 += 1;
    } while ((u32) var_r4 < 2U);
}
