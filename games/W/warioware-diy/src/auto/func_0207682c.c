#include "m2c.h"

s32 func_020767d8();                             /* extern */
s32 func_020767e4();       /* extern */
extern M2C_UNK data_020c70d8;

s32 func_0207682c(M2C_UNK arg0, s32 *arg1) {
    s32 sp0;

    if (func_020767e4(arg0, &data_020c70d8, &sp0) == 0) {
        return 0;
    }
    *arg1 = func_020767d8(sp0);
    return 1;
}
