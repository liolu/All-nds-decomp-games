#include "m2c.h"

s32 func_0202cc40(void *arg0) {
    s32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
loop_1:
    if ((M2C_FIELD(var_r0, u16 *, 0) != 0xFFFF) && (M2C_FIELD(var_r0, u8 *, 5) == 3)) {
        return 1;
    }
    var_r3 += 1;
    var_r0 += 0x5C;
    if (var_r3 >= 0x10) {
        return 0;
    }
    goto loop_1;
}
