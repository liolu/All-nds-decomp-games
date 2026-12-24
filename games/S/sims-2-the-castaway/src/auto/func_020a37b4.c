#include "m2c.h"

s32 func_020a37b4(void *arg0) {
    s32 temp_r1;
    s32 var_r2;
    void *var_r3;

    var_r3 = arg0;
    var_r2 = 0;
loop_1:
    temp_r1 = M2C_FIELD(var_r3, s32 *, 0xF0);
    if (!(temp_r1 & 2) && !(temp_r1 & 0x100)) {
        return (var_r2 * 0x24) + (s32) (arg0 + 0xE8);
    }
    var_r2 += 1;
    var_r3 += 0x24;
    if (var_r2 == 4) {
        return 0;
    }
    goto loop_1;
}
