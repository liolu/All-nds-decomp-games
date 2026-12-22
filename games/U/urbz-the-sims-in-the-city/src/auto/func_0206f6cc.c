/* compiler: 1.2/b56 */
#include "m2c.h"

u8 func_0206f6cc(void *arg0) {
    u8 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x96) == (M2C_FIELD(arg0, u16 *, 0x146) * 3)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
