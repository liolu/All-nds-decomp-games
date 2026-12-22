/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02098880();                                /* extern */
s32 func_0209af08();                         /* extern */
s32 func_020a239c();                         /* extern */

s32 func_020973d4(M2C_UNK arg0) {
    s32 temp_r4;

    if (func_0209af08(1) == 0) {
        return 0;
    }
    if (func_02098880() == -1) {
        return 0;
    }
    temp_r4 = func_020a239c(arg0);
    if (temp_r4 > func_020a239c(9)) {
        return 1;
    }
    return 0;
}
