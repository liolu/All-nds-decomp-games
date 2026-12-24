#include "m2c.h"

void func_ov034_02204f48(void *arg0) {
    s32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
    do {
        var_r3 += 1;
        M2C_FIELD(var_r0, s16 *, 0xAFC) = -1;
        var_r0 += 0x24;
    } while (var_r3 < 2);
}
