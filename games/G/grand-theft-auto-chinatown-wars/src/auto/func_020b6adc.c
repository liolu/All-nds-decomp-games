/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b69cc();                            /* extern */

void func_020b6adc(void *arg0, s32 arg1) {
    u32 var_r3;
    void *var_r4;

    var_r3 = 0;
    var_r4 = arg0;
    do {
        M2C_FIELD(var_r4, s16 *, 6) = 0;
        M2C_FIELD(var_r4, s16 *, 4) = 0;
        var_r3 += 1;
        var_r4 += 8;
    } while (var_r3 < 6U);
    M2C_FIELD(arg0, s16 *, 0x30) = 0;
    if (arg1 != 0) {
        func_020b69cc();
    }
}
