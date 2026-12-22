/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_0200e684();                           /* extern */

void func_020088cc(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r4;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x280);
    var_r4  = arg1;
    if (temp_r2 != 0) {
        if (var_r4 <= 0) {
            var_r4 = 0;
        }
        M2C_FIELD(func_0200e684(temp_r2), s32 *, 4) = var_r4;
        return;
    }
    if (var_r4 <= 0) {
        var_r4 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x370) = var_r4;
}
