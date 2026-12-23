/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204029c();                     /* extern */
M2C_UNK func_0204a6e8();                            /* extern */
M2C_UNK func_ov001_02158ab0();                      /* extern */

void func_ov001_02158ac4(void) {
    u8 var_r5;

    func_0204a6e8();
    var_r5 = 0;
    do {
        if (func_0204029c(0, var_r5) != 0) {
            func_ov001_02158ab0();
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 7U);
}
