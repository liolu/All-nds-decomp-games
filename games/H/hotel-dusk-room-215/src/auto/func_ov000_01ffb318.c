#include "m2c.h"

s32 func_0200853c(); /* extern */
s32 func_ov000_01ffae40();                   /* extern */
extern M2C_UNK data_020fd818;

s32 func_ov000_01ffb318(M2C_UNK arg0, M2C_UNK arg1) {
    s32 fwd;
    fwd = func_0200853c(&data_020fd818, arg1, 0, 1);
    if (fwd == 0) {
        return 0;
    }
    return func_ov000_01ffae40(arg0, fwd);
}
