/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02029de8(void *arg0) {
    s32 var_r0;

    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, u8 *, 0xD4) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
