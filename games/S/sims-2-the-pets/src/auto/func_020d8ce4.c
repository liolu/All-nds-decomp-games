/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9b54();                                /* extern */

s32 func_020d8ce4(void *arg0) {
    s32 var_r0;

    if (func_020d9b54() != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
