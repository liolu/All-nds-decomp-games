#include "m2c.h"

s32 func_0204feec();           /* extern */
s32 func_02050664();                                /* extern */
extern M2C_UNK func_0206f080;

s32 func_0206f0d8(void *arg0) {
    s32 sp0;

    sp0 = func_02050664();
    if (func_0204feec(M2C_FIELD(arg0, s32 *, 0xC), &func_0206f080, &sp0) == 0) {
        return 1;
    }
    return 0;
}
