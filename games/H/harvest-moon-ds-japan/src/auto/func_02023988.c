#include "m2c.h"

s32 func_02014558();                                /* extern */
M2C_UNK func_020256e8();                            /* extern */
M2C_UNK func_020244f4(void *);                      /* extern */

s32 func_02023988(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0xB) {
        func_020256e8(arg0, arg1);
        func_020244f4(arg0);
        M2C_FIELD(arg0, s8 *, 0x2595) = 1;
        return 0;
    }
    return func_02014558(arg0, arg1);
}
