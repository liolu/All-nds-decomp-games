#include "m2c.h"

s32 func_020a609c();                     /* extern */
s32 func_020a6fd0();                                /* extern */
s32 func_020a8264();                          /* extern */
s32 func_ov002_02170d14();                       /* extern */

s32 func_ov002_02159624(void *arg0) {
    if ((func_020a6fd0() != 0) || (func_020a609c(arg0, func_020a8264(arg0)) == 0) || (M2C_FIELD(arg0, s8 *, 0x235) != 0)) {
        return 0;
    }
    return func_ov002_02170d14(M2C_FIELD(arg0, s32 *, 0x230));
}
