/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020c39b0();       /* extern */

void func_02066390(void *arg0) {
    s32 temp_r2;
    s32 var_r3;
    void *temp_r1;

    var_r3 = 0;
    do {
        temp_r2 = var_r3 * 0xAA00;
        temp_r1 = arg0 + (var_r3 * 4);
        var_r3 += 1;
        M2C_FIELD(temp_r1, s32 *, 0xE8) = temp_r2;
    } while (var_r3 < 6);
    func_020c39b0(arg0 + 0x28, 0, 0xC0);
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
}
