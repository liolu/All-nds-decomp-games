#include "m2c.h"

s32 func_020b09c4();                                /* extern */
M2C_UNK func_020b0a6c(s32);                         /* extern */
s32 func_02130998(s32, s32, s32);                   /* extern */

s32 func_020b0a30(s32 arg0, void *arg1) {
    if (func_020b09c4() == 0) {
        func_020b0a6c(arg0);
    }
    if (func_02130998(arg0 + 4, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4)) != 0) {
        return 1;
    }
    return 0;
}
