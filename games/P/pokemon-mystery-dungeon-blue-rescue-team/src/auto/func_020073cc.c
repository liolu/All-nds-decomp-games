/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020082fc();                         /* extern */

u8 func_020073cc(M2C_UNK arg0) {
    u8 var_r0;

    if (func_020082fc() == 2) {
        return 1U;
    }
    if (func_020082fc(arg0) == 3) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
