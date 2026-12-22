/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02093fb8(void *arg0) {
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x2CF4);
    var_r0  = 1;
    if (temp_r1 == 5) {
        return 1;
    }
    if (temp_r1 != 4) {
        var_r0 = 0;
    }
    return var_r0;
}
