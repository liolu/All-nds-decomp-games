/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0202d914(void *arg0) {
    s32 var_r3;
    s32 *var_r2;

    var_r2 = arg0 + 4;
    var_r3 = 0;
    do {
        var_r3 += 1;
        *var_r2 = (*var_r2 & ~3) | 2;
        *var_r2 &= 0xF;
        var_r2 = (s32 *) ((s8 *) var_r2 + 4);
    } while (var_r3 < 0x88);
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 2)  = 0;
    M2C_FIELD(arg0, s8 *, 3)  = 0;
}
