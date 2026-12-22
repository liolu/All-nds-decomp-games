/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020dfc14(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = 0x20;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((var_r1 + 0x1F) & ~0x1F);
    }
}
