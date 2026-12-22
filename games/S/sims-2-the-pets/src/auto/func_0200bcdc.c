/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200bcdc(void *arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        var_r2 = 0xCD;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r2;
}
