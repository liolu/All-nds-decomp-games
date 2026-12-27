/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s8 *func_0208c3c0();                                /* extern */

void func_0208ced0(void) {
    s32 var_r6;
    void *temp_r0;

    var_r6 = 0;
    do {
        *(func_0208c3c0() + (var_r6 * 8)) = -1;
        temp_r0                           = func_0208c3c0() + (var_r6 * 8);
        var_r6 += 1;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
    } while (var_r6 < 4);
    *func_0208c3c0()                     = 0;
    M2C_FIELD(func_0208c3c0(), s32 *, 4) = 1;
}
