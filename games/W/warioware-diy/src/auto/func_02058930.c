#include "m2c.h"

M2C_UNK func_0205122c();                            /* extern */

s32 func_02058930(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        if (M2C_FIELD(arg1, s32 *, 0) != 0) {
            func_0205122c();
            M2C_FIELD(arg1, s32 *, 0) = 0;
        }
        M2C_FIELD(arg1, s32 *, 8)   = 0;
        M2C_FIELD(arg1, s32 *, 0xC) = 0;
    }
    return 1;
}
