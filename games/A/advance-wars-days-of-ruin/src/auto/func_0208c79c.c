/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0208c79c(s32 arg0, s16 arg1) {
    s32 var_r3;
    void *temp_r2;

    var_r3 = 0;
    do {
        temp_r2 = arg0 + (var_r3 * 2);
        var_r3 += 1;
        M2C_FIELD(temp_r2, s16 *, 0x38) = arg1;
    } while (var_r3 < 0xF);
}
