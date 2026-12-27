#include "m2c.h"

s32 func_02018908();                                /* extern */
M2C_UNK func_0203eaec();                            /* extern */

s32 func_0203e8d4(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0x16) {
        func_0203eaec(arg0, arg1);
        return 0;
    }
    return func_02018908(arg0, arg1);
}
