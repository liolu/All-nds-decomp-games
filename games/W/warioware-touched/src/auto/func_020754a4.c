/* compiler: 1.2/base */
#include "m2c.h"

s32 *func_0207482c();                               /* extern */
s32 func_0207513c();                    /* extern */

s32 func_020754a4(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0;

    temp_r0 = func_0207482c();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_0207513c(*temp_r0, arg1) != 0) {
        return 1;
    }
    return 0;
}
