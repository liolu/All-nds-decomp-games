#include "m2c.h"

s32 func_02013a74();                                /* extern */
M2C_UNK func_02020630();                            /* extern */
M2C_UNK func_020218a8(void *);                      /* extern */

s32 func_02022324(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0xB) {
        func_02020630(arg0, arg1);
        func_020218a8(arg0);
        M2C_FIELD(arg0, s8 *, 0x2595) = 1;
        return 0;
    }
    return func_02013a74(arg0, arg1);
}
