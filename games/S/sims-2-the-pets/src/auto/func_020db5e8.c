/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020db5e8(void *arg0, s32 arg1) {
    s32 *temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 **, 4);
    if (temp_r0 != NULL) {
        if (*temp_r0 == arg1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
