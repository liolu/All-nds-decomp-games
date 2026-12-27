#include "m2c.h"

s32 func_020c8d34();                                /* extern */
M2C_UNK func_020c8ddc(s32);                         /* extern */
s32 func_0214741c(s32, s32, s32);                   /* extern */

s32 func_020c8da0(s32 arg0, void *arg1) {
    if (func_020c8d34() == 0) {
        func_020c8ddc(arg0);
    }
    if (func_0214741c(arg0 + 4, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4)) != 0) {
        return 1;
    }
    return 0;
}
