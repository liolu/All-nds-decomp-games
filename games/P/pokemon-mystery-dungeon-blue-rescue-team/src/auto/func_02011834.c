/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020817e0();                             /* extern */

s32 func_02011834(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = func_020817e0(M2C_FIELD(arg0, s16 *, 0) - M2C_FIELD(arg1, s16 *, 0));
    temp_r0 = func_020817e0(M2C_FIELD(arg0, s16 *, 2) - M2C_FIELD(arg1, s16 *, 2));
    if (var_r4 <= temp_r0) {
        var_r4 = temp_r0;
    }
    return var_r4;
}
