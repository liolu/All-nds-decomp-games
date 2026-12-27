#include "m2c.h"

s32 func_020bde58();                                /* extern */
M2C_UNK func_020bdf00(s32);                         /* extern */
s32 func_0213ce4c(s32, s32, s32);                   /* extern */

s32 func_020bdec4(s32 arg0, void *arg1) {
    if (func_020bde58() == 0) {
        func_020bdf00(arg0);
    }
    if (func_0213ce4c(arg0 + 4, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4)) != 0) {
        return 1;
    }
    return 0;
}
