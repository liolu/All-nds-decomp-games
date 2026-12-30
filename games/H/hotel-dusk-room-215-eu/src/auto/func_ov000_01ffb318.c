#include "m2c.h"

s32 func_020085d0(); /* extern */
s32 func_ov000_01ffae40();                   /* extern */
extern M2C_UNK data_02100cf8;

s32 func_ov000_01ffb318(M2C_UNK arg0, M2C_UNK arg1) {
    s32 fwd;
    fwd = func_020085d0(&data_02100cf8, arg1, 0, 1);
    if (fwd == 0) {
        return 0;
    }
    return func_ov000_01ffae40(arg0, fwd);
}
