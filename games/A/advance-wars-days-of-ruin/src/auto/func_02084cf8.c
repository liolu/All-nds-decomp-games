#include "m2c.h"

s32 func_02084644();                                /* extern */
void *func_ov010_02229b00();                        /* extern */

s32 func_02084cf8(void) {
    s32 var_r4;

    var_r4 = -1;
    if (func_02084644() == 2) {
        var_r4 = M2C_FIELD(func_ov010_02229b00(), s32 *, 0x1C);
    }
    return var_r4;
}
