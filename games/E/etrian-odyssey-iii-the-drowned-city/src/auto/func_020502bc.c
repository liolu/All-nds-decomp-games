/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204029c();                              /* extern */

s32 func_020502bc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = func_0204029c();
    if (temp_r0 != NULL) {
        if (arg3 & 1) {
            var_r4 = 1;
        }
        if ((arg0 == 1) && (arg3 & 2)) {
            var_r4 = 1;
        }
        if ((s32) M2C_FIELD(temp_r0, s32 *, 0x314) <= arg2) {
            var_r4 = 1;
        }
    }
    return var_r4;
}
