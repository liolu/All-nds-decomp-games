#include "m2c.h"

M2C_UNK _ZN6StringC1Ev();                            /* extern */
M2C_UNK _ZN6StringC1ERKS_();                /* extern */

void func_020246c0(M2C_UNK arg0, void *arg1, s32 arg2) {
    if ((arg2 < 0) || (arg2 >= (s32) M2C_FIELD(arg1, s32 *, 0x2C))) {
        _ZN6StringC1Ev();
        return;
    }
    _ZN6StringC1ERKS_(arg0, M2C_FIELD(arg1, s32 *, 0x28) + (arg2 * 0x10));
}
