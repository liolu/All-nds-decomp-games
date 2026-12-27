#include "m2c.h"

s32 func_020144ac();                                /* extern */
M2C_UNK func_020385c0();                            /* extern */

s32 func_02038878(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0x16) {
        func_020385c0(arg0, arg1);
        return 0;
    }
    return func_020144ac(arg0, arg1);
}
