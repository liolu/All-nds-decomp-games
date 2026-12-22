/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02069520();                              /* extern */

s32 func_02079780(void) {
    s32 var_r4;

    var_r4 = 1;
    if (M2C_FIELD(func_02069520(), u16 *, 4) != 0x2C) {
        var_r4 = 0;
    }
    return var_r4;
}
