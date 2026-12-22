/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_02057d50();                              /* extern */
s32 func_02058974();                    /* extern */
s32 func_02058a74();               /* extern */

s32 func_02058bf0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_02057d50();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_02058a74(M2C_FIELD(temp_r0, u16 *, 4), arg1, arg2) == 0) {
        return 0;
    }
    if ((arg1 & 1) && (func_02058974(M2C_FIELD(temp_r0, s32 *, 0), arg2) == 0)) {
        return 0;
    }
    return 1;
}
