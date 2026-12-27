/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

void func_02034a04(s32 arg0) {
    s32 var_r3;
    void *temp_r1;

    var_r3 = 0;
    do {
        temp_r1                            = arg0 + (var_r3 * 8);
        M2C_FIELD(temp_r1, s32 *, 0x106DC) = 0;
        var_r3 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x106E0) = 0;
    } while (var_r3 < 0x1E);
}
