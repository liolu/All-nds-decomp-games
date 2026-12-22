/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206c600();                              /* extern */
s32 func_0206c744();                                /* extern */

s8 func_0206c814(void) {
    s8 var_r4;

    var_r4 = -1;
    if (func_0206c744() != 0) {
        var_r4 = M2C_FIELD(func_0206c600(), s8 *, 0x6C);
    }
    return var_r4;
}
