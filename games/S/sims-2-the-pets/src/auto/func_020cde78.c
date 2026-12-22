/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020cde78(void *arg0, s32 arg1) {
    s32 var_r2;

    if (arg1 != 0) {
        var_r2 = 0x800;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8) & ~0x800) | var_r2);
}
