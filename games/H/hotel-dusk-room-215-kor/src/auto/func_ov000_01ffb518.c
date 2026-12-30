#include "m2c.h"

s32 func_02008514(); /* extern */
s32 func_ov000_01ffb040();                   /* extern */
extern M2C_UNK data_020fdc58;

s32 func_ov000_01ffb518(M2C_UNK arg0, M2C_UNK arg1) {
    s32 fwd;
    fwd = func_02008514(&data_020fdc58, arg1, 0, 1);
    if (fwd == 0) {
        return 0;
    }
    return func_ov000_01ffb040(arg0, fwd);
}
