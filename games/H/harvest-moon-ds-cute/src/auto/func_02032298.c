#include "m2c.h"

s32 func_02013a74();                                /* extern */
M2C_UNK func_020323c4();                            /* extern */

s32 func_02032298(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0x16) {
        func_020323c4(arg0, arg1);
        return 0;
    }
    return func_02013a74(arg0, arg1);
}
