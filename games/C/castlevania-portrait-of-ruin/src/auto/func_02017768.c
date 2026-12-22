/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02011da0();                         /* extern */
s32 func_02011e2c();                /* extern */
s32 func_ov003_022546dc();                       /* extern */

s32 func_02017768(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    temp_r0 = func_02011e2c(0x900, 1);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0 & 0x10) {
        var_r0 = temp_r0 + 0x40;
    } else {
        var_r0 = temp_r0;
    }
    temp_r4 = func_ov003_022546dc(var_r0);
    func_02011da0(temp_r0);
    if (temp_r4 == 3) {
        return 0;
    }
    return 1;
}
