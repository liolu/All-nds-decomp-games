#include "m2c.h"

s32 func_02014558();                                /* extern */
M2C_UNK func_02030d64();                            /* extern */

s32 func_02030fbc(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0xF) {
        func_02030d64(arg0, arg1);
        return 0;
    }
    return func_02014558(arg0, arg1);
}
