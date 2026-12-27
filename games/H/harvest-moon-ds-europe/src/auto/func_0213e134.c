#include "m2c.h"

M2C_UNK func_0213dc90();                            /* extern */
s32 func_0213e11c(M2C_UNK *, s32 *);                /* extern */
extern M2C_UNK func_0213dca8;

s32 func_0213e134(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0213e11c(&func_0213dca8, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0213dc90();
    return sp0;
}
