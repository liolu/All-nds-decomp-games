/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206e38c(void *arg0, void *arg1) {
    s32 var_r0;

    if (arg1 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0xE4) == M2C_FIELD(arg1, s32 *, 0x1C)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xE4) == 0) {
        return 1;
    }
    return 0;
}
