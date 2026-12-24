#include "m2c.h"

s32 func_02074e44(s32, M2C_UNK);                    /* extern */
s32 func_02074e58(void *, s8, s8);                  /* extern */

s32 func_020776ec(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s8 *, 0x2A03) == 1) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, void **, 4);
    return func_02074e44(func_02074e58(arg0 + 0xC, M2C_FIELD(temp_r1, s8 *, 0x654), M2C_FIELD(temp_r1, s8 *, 0x655)), 0);
}
