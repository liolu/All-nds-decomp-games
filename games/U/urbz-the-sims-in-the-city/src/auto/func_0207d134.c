/* compiler: 1.2/b56 */
#include "m2c.h"

void func_0207d134(void *arg0, s32 arg1) {
    u32 var_r3;
    void *temp_r2;

    var_r3                       = 0;
    M2C_FIELD(arg0, s8 *, 0x10)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    do {
        temp_r2                     = arg0 + var_r3;
        M2C_FIELD(temp_r2, s8 *, 8) = 0;
        M2C_FIELD(temp_r2, s8 *, 4) = 0;
        var_r3 += 1;
        M2C_FIELD(temp_r2, s8 *, 0xC) = 0;
    } while (var_r3 < 4U);
}
