#include "m2c.h"

s32 func_0201ffa8();                   /* extern */
s32 func_0203c1e4();                                /* extern */
M2C_UNK func_0203c28c();                         /* extern */

s32 func_0203c250(s32 arg0, void *arg1) {
    if (func_0203c1e4() == 0) {
        func_0203c28c(arg0);
    }
    if (func_0201ffa8(arg0 + 4, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4)) != 0) {
        return 1;
    }
    return 0;
}
