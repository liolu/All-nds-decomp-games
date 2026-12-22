/* compiler: 1.2/b56 */
#include "m2c.h"

u8 func_02000e94(void *arg0, s32 arg1) {
    u8 var_r0;

    if (arg1 == (arg1 & M2C_FIELD(arg0, s32 *, 0xC))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
