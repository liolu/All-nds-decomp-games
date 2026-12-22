/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020daf0c();                                /* extern */
s32 func_020daf34();                         /* extern */
s32 func_020daf94();                         /* extern */

s32 func_020dae58(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;

    if ((arg1 < 0) || (arg1 >= func_020daf0c())) {
        return 0;
    }
    temp_r0 = func_020daf34(arg0);
    if (temp_r0 == 0) {
        return 0;
    }
    return temp_r0 + M2C_FIELD(((arg1 * 0xC) + func_020daf94(arg0)), s32 *, 4);
}
