/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02127070();
s32 func_02111338(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 sp0[2];
    s32 temp_r0;

    (*(s32 *) sp0)           = arg0;
    M2C_FIELD(sp0, s16 *, 4) = 0;
    if (arg1 != NULL) {
        M2C_FIELD(sp0, s16 *, 4) = (s16) (1 | M2C_FIELD(sp0, s16 *, 4));
    }
    if (arg2 != NULL) {
        M2C_FIELD(sp0, s16 *, 4) = (s16) (8 | M2C_FIELD(sp0, s16 *, 4));
    }
    M2C_FIELD(sp0, s16 *, 6) = 0;
    temp_r0                  = func_02127070((s32) sp0, 1, 0, 0);
    if (temp_r0 < 0) {
        return -1;
    }
    if (arg1 != NULL) {
        if ((temp_r0 > 0) && (0x41 & M2C_FIELD(sp0, s16 *, 6))) {
            *arg1 = 1;
        } else {
            *arg1 = 0;
        }
    }
    if (arg2 != NULL) {
        if ((temp_r0 > 0) && (8 & M2C_FIELD(sp0, s16 *, 6))) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
    }
    if (arg3 != NULL) {
        if ((temp_r0 > 0) && (0x20 & M2C_FIELD(sp0, s16 *, 6))) {
            *arg3 = 1;
            return temp_r0;
        }
        *arg3 = 0;
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return temp_r0;
    }
    return temp_r0;
}
