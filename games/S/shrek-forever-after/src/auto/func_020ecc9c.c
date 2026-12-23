/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ecc90();                         /* extern */

void func_020ecc9c(s32 arg0) {
    s32 var_r2;
    u32 temp_r0;

    var_r2 = 1;
    if ((*(u16 *) 0x04004004 & 1) == 1) {
        var_r2 = 2;
    }
    temp_r0 = arg0 << var_r2;
    if (temp_r0 > 0x10U) {
        func_020ecc90(temp_r0 - 0x10);
    }
}
