/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0205baac();                             /* extern */

s32 func_020220f0(void *arg0) {
    s32 temp_r1;
    s32 var_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    var_r2  = 0;
    if (temp_r1 == 9) {
        var_r2 = M2C_FIELD(arg0, s32 *, 0);
    } else if (temp_r1 == 0x24) {
        var_r2 = func_0205baac(M2C_FIELD(arg0, s32 *, 0));
    }
    return var_r2;
}
