/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov078_022267bc();                /* extern */

void func_ov078_022267d8(void *arg0) {
    s32 var_r4;
    void *var_r5;

    M2C_FIELD(arg0, s32 *, 0x1CC) = 2;
    var_r4                        = 0;
    var_r5                        = arg0 + 0x1C;
    do {
        func_ov078_022267bc(var_r5);
        var_r4 += 1;
        var_r5 += 0x5C;
    } while (var_r4 < 4);
}
