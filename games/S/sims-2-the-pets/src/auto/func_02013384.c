/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02013384(void *arg0) {
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1208);
    var_r0  = 1;
    if (temp_r1 == 2) {
        return 1;
    }
    if (temp_r1 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
