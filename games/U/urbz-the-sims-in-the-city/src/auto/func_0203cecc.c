/* compiler: 1.2/b56 */
#include "m2c.h"

u8 func_0203cecc(void *arg0) {
    u8 var_r0;

    if ((u32) M2C_FIELD(arg0, u8 *, 0) >= (u32) M2C_FIELD(arg0, u8 *, 1)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
