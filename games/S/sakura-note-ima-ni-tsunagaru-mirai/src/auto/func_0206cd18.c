/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200f3ac();    /* extern */

void *func_0206cd18(void *arg0) {
    s32 var_r2;
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s16 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_0200f3ac(arg0 + 0x10, 0, 0x280);
    var_r2 = 0;
    do {
        temp_r0 = arg0 + (var_r2 * 4);
        var_r2 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x290) = 0;
    } while (var_r2 < 0x14);
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    return arg0;
}
