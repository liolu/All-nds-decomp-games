/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0208d22c();                             /* extern */
M2C_UNK func_0208d248();                    /* extern */

void func_0208d2c4(void) {
    s32 var_r6;

    var_r6 = 0;
    do {
        if (func_0208d22c(var_r6) == -1) {
            func_0208d248(var_r6, 0);
        }
        var_r6 += 1;
    } while (var_r6 < 0x140);
}
