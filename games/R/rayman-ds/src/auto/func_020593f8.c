/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020593f8(void **arg0) {
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = *arg0;
        if (temp_r0 != NULL) {
            return M2C_FIELD(temp_r0, s32 *, 8) - 1;
        }
    }
    return -1;
}
