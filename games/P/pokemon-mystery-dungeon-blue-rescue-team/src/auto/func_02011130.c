/* compiler: 1.2/sp4 */
#include "m2c.h"

u8 func_02011130(void *arg0, void *arg1) {
    u8 var_r0;

    if (M2C_FIELD(arg0, u16 *, 0) != M2C_FIELD(arg1, u16 *, 0)) {
        return 0U;
    }
    if (M2C_FIELD(arg0, u16 *, 2) == M2C_FIELD(arg1, u16 *, 2)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
