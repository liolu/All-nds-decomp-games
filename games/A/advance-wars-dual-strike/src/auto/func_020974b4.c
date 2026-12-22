/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02098518();                         /* extern */
s32 func_02098910();                                /* extern */
s32 func_0209af08();                         /* extern */
s32 func_020a239c();                             /* extern */

s32 func_020974b4(s32 arg0) {
    if (func_0209af08(2) == 0) {
        return 0;
    }
    if (arg0 != 0) {
        if (func_02098910() == -1) {
            return 0;
        }
        goto block_7;
    }
    if (func_02098518(2) == 0) {
        return 0;
    }
block_7:
    if (func_020a239c(0xD) != 0) {
        return 0;
    }
    if ((arg0 != 0) && (func_020a239c(arg0) == 0)) {
        return 0;
    }
    return 1;
}
