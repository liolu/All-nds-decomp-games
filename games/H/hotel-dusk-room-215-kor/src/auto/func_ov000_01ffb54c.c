#include "m2c.h"

s32 func_02008728();                       /* extern */
s32 func_ov000_01ffb040();                   /* extern */
s32 func_ov000_01ffb518();                          /* extern */
extern M2C_UNK data_020fdc58;

s32 func_ov000_01ffb54c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 fwd;
    if (arg2 == 0) {
        return func_ov000_01ffb518();
    }
    fwd = func_02008728(&data_020fdc58);
    if (fwd == 0) {
        return 0;
    }
    return func_ov000_01ffb040(arg0, fwd);
}
