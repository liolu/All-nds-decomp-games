/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s8 func_0208bbcc();                                 /* extern */
void *func_0208c3c0();                              /* extern */

void func_0208d198(void) {
    s32 var_r6;
    void *temp_r0;
    void *temp_r4;

    var_r6 = 0;
    do {
        M2C_FIELD((func_0208c3c0() + (var_r6 * 8)), s8 *, 0x20) = -1;
        temp_r0                                                 = func_0208c3c0() + (var_r6 * 8);
        var_r6 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    } while (var_r6 < 4);
    temp_r4                                 = func_0208c3c0();
    M2C_FIELD(temp_r4, s8 *, 0x20)          = func_0208bbcc();
    M2C_FIELD(func_0208c3c0(), s32 *, 0x24) = 1;
}
