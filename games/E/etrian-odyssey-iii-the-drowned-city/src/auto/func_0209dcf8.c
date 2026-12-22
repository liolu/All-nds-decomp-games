/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0208ceec();                  /* extern */
s32 func_0208cf28();      /* extern */
s32 func_020c622c();                                /* extern */

s32 func_0209dcf8(M2C_UNK arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7) {
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0 = func_020c622c();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_0208cf28(temp_r0, arg0, arg1, arg2) == 0) {
        *arg1 = 0;
        *arg2 = 0;
        *arg3 = 0;
        return 0;
    }
    temp_r0_2 = func_0208ceec(temp_r0, arg0);
    *arg3     = M2C_FIELD(temp_r0_2, s32 *, 4);
    *arg4     = (s32) M2C_FIELD(temp_r0_2, u8 *, 0x30);
    if (arg5 != NULL) {
        if (M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), s32 *, 0xE4) & 0x20) {
            *arg5 = 1;
        } else {
            *arg5 = 0;
        }
    }
    if (arg6 != NULL) {
        if (M2C_FIELD(temp_r0_2, u8 *, 0x1A) != 0) {
            *arg6 = 1;
        } else {
            *arg6 = 0;
        }
    }
    if (arg7 != NULL) {
        if (M2C_FIELD(temp_r0_2, u8 *, 0x2A) != 0) {
            *arg7 = 1;
        } else {
            *arg7 = 0;
        }
    }
    return 1;
}
