#include "m2c.h"

s32 func_02013a74();                                /* extern */
M2C_UNK func_0202e60c();                            /* extern */

s32 func_0202e4fc(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0x11) {
        func_0202e60c(arg0, arg1);
        return 0;
    }
    return func_02013a74(arg0, arg1);
}
