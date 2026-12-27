#include "m2c.h"

M2C_UNK func_0203650c();             /* extern */
M2C_UNK func_0206b0c0();                            /* extern */
s32 func_0206b0e4();                          /* extern */
M2C_UNK func_0206b1ac();                      /* extern */

s32 func_0206ace4(void *arg0) {
    s32 var_r5;
    void *var_r6;

    func_0206b0c0();
    if (func_0206b0e4(arg0) != 0) {
        func_0206b1ac(arg0);
    }
    var_r6 = arg0 + 0x2C;
    var_r5 = 0;
    do {
        func_0203650c(var_r6, 0x2000);
        var_r5 += 1;
        var_r6 += 0x38;
    } while (var_r5 < 0x3E);
    M2C_FIELD(arg0, u16 *, 0xDC4) = (u16) (M2C_FIELD(arg0, u16 *, 0xDC4) + 1);
    return 1;
}
