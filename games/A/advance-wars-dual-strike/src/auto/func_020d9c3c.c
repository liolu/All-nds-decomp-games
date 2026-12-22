/* compiler: 1.2/b56 */
#include "m2c.h"

extern u8 data_022d523c;

void func_020d9c3c(s32 arg0) {
    s32 var_r3;
    u8 *var_r2;
    u8 temp_r1;

    var_r2 = &data_022d523c;
    var_r3 = 0;
    do {
        temp_r1 = M2C_FIELD((arg0 + var_r3), u8 *, 0x4C4);
        var_r3 += 1;
        *var_r2 = temp_r1;
        var_r2 += 1;
    } while (var_r3 < 5);
}
