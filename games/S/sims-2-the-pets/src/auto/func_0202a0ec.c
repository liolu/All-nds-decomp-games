/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202a0ec(void *arg0) {
    s32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
loop_1:
    if ((s32) M2C_FIELD(var_r0, s16 *, 0xC2) < (s32) M2C_FIELD(var_r0, s16 *, 0xC0)) {
        return 1;
    }
    var_r3 += 1;
    var_r0 += 0x74;
    if (var_r3 >= 0x18) {
        return 0;
    }
    goto loop_1;
}
