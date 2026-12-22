#include "m2c.h"

s32 func_02084644();                                /* extern */
s32 func_ov010_02228678();                     /* extern */
extern M2C_UNK data_02168f08;

s32 func_020d39b4(void) {
    s32 sp0;

    if (func_02084644() != 2) {
        return 0;
    }
    if (func_ov010_02228678(&sp0) != 0) {
        return 1;
    }
    M2C_FIELD(&data_02168f08, s8 *, 7) = (s8) sp0;
    return 0;
}
