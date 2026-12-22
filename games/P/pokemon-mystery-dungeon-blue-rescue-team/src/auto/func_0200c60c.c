/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020ded14;

u8 func_0200c60c(void) {
    u8 temp_r0;
    u8 var_r0;

    temp_r0 = M2C_FIELD(data_020ded14, u8 *, 4);
    if (temp_r0 == 0) {
        return 0U;
    }
    if (temp_r0 != 3) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
