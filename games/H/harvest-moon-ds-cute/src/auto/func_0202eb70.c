#include "m2c.h"

s32 func_02013a74();                                /* extern */
M2C_UNK func_0202ec4c();                            /* extern */

s32 func_0202eb70(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0x15) {
        func_0202ec4c(arg0, arg1);
        return 0;
    }
    return func_02013a74(arg0, arg1);
}
