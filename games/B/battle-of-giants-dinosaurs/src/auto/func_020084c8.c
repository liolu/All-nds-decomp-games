/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

s32 *func_02002424();                       /* extern */
M2C_UNK func_02008aa0();                         /* extern */

void func_020084c8(void *arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        func_02008aa0(*func_02002424(arg0 + 0x1C, var_r4));
        var_r4 += 1;
    } while (var_r4 < 2U);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) M2C_FIELD(arg0, u16 *, 0xC);
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
}
