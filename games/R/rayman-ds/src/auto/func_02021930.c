/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0201a824();                /* extern */
s32 func_0201a884();                /* extern */
s32 func_0205c458();                         /* extern */
s32 func_0205c738();                    /* extern */

s32 func_02021930(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0201a824(1, arg0);
    if (func_0201a884(0, arg0) == 0) {
        return 4;
    }
    if (func_0205c738(arg0, temp_r4) == 0) {
        return 4;
    }
    if (func_0205c458(arg0) != 0) {
        return 4;
    }
    return 1;
}
