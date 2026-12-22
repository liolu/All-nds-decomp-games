#include "m2c.h"

M2C_UNK func_020991f4();                     /* extern */
M2C_UNK func_02099204();                         /* extern */
s32 func_0209e2c0();                     /* extern */
M2C_UNK func_0209e320();                      /* extern */

void func_0209e26c(void *arg0, s8 arg1) {
    s32 temp_r0;
    s32 var_r5;

    M2C_FIELD(arg0, s8 *, 0x59) = arg1;
    var_r5                      = 0;
    do {
        temp_r0 = func_0209e2c0(arg0, var_r5);
        func_020991f4(temp_r0, arg1);
        func_02099204(temp_r0);
        var_r5 += 1;
    } while (var_r5 < 2);
    func_0209e320(arg0);
}
