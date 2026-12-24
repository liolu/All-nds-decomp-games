#include "m2c.h"

M2C_UNK func_02050cc8();                            /* extern */
s32 func_02050f18();                                /* extern */

s32 func_0204ec80(s32 arg0, s32 arg1, s32 *arg2) {
    if (arg1 != 0) {
        func_02050cc8();
    }
    if (arg2 != NULL) {
        *arg2 = func_02050f18();
    }
    return 0;
}
