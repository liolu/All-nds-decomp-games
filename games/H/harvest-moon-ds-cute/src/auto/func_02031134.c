#include "m2c.h"

s32 func_02013a74();                                /* extern */
M2C_UNK func_02031334();                            /* extern */

s32 func_02031134(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0xE) {
        func_02031334(arg0, arg1);
        return 0;
    }
    return func_02013a74(arg0, arg1);
}
