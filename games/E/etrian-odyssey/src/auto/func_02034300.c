#include "m2c.h"

s32 func_02034210(s32);                             /* extern */
s32 func_02034288(s32);                             /* extern */
s32 func_0205c208(s32);                             /* extern */

s32 func_02034300(void *arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 2;
    switch (arg1) {                                 /* irregular */
        case 0:
            var_r2 = func_02034210(M2C_FIELD(arg0, s32 *, 0xC));
            break;
        case 1:
            var_r2 = func_02034288(M2C_FIELD(arg0, s32 *, 0xC));
            break;
    }
    if (var_r2 < 0) {
        return 0;
    }
    return func_0205c208(var_r2);
}
