/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov078_0222af80();                    /* extern */
M2C_UNK func_ov078_0222af98();           /* extern */
M2C_UNK func_ov078_0222af9c();           /* extern */
M2C_UNK func_ov078_0222afa0();                /* extern */

void func_ov078_0222af1c(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r4_2;
    void *var_r5;
    void *var_r5_2;

    if (M2C_FIELD(arg0, u8 *, 0x2711) == 0) {
        temp_r0 = func_ov078_0222af80(arg0 + 0x29C);
        func_ov078_0222af98(arg0 + 0x25E4, temp_r0);
        var_r4 = 0;
        var_r5 = arg0 + 0x263C;
        do {
            func_ov078_0222af9c(var_r5, temp_r0);
            func_ov078_0222afa0(var_r5);
            var_r4 += 1;
            var_r5 += 0x60;
        } while (var_r4 < 2);
        return;
    }
    var_r4_2 = 0;
    var_r5_2 = arg0 + 0x263C;
    do {
        func_ov078_0222afa0(var_r5_2);
        var_r4_2 += 1;
        var_r5_2 += 0x60;
    } while (var_r4_2 < 2);
}
