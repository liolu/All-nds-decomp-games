#include "m2c.h"

s32 func_02008750();                       /* extern */
s32 func_ov000_01ffae40();                   /* extern */
s32 func_ov000_01ffb318();                          /* extern */
extern M2C_UNK data_020fd818;

s32 func_ov000_01ffb34c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 fwd;
    if (arg2 == 0) {
        return func_ov000_01ffb318();
    }
    fwd = func_02008750(&data_020fd818);
    if (fwd == 0) {
        return 0;
    }
    return func_ov000_01ffae40(arg0, fwd);
}
