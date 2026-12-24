#include "m2c.h"

void *func_0205d79c(s32, M2C_UNK);                  /* extern */
s32 func_0205d7d8(s32, M2C_UNK, s32 *, s32 *);      /* extern */
s32 *func_02076354();                               /* extern */

s32 func_02058a60(M2C_UNK arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 *temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_02076354();
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r0_2 = *temp_r0;
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (func_0205d7d8(temp_r0_2, arg0, arg1, arg2) == 0) {
        *arg1 = 0;
        *arg2 = 0;
        *arg3 = 0;
        return 0;
    }
    *arg3 = M2C_FIELD(func_0205d79c(*temp_r0, arg0), s32 *, 4);
    return 1;
}
