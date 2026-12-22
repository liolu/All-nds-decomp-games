/* compiler: 1.2/b56 */
#include "m2c.h"

u8 func_02089674(s32 arg0, void *arg1, s32 arg2) {
    u8 var_r0;

    if (arg2 == 0x51) {
        if (M2C_FIELD(arg1, u16 *, 8) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0U;
}
