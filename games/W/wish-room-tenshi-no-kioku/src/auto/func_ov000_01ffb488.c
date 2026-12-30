#include "m2c.h"

s32 func_02008738();                       /* extern */
s32 func_ov000_01ffaf7c();                   /* extern */
s32 func_ov000_01ffb454();                          /* extern */
extern M2C_UNK data_020fdd2c;

s32 func_ov000_01ffb488(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 fwd;
    if (arg2 == 0) {
        return func_ov000_01ffb454();
    }
    fwd = func_02008738(&data_020fdd2c);
    if (fwd == 0) {
        return 0;
    }
    return func_ov000_01ffaf7c(arg0, fwd);
}
