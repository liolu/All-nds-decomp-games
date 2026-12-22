/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020515dc();                              /* extern */
s32 func_02054718();                   /* extern */
s32 func_020da968();                             /* extern */
s32 func_020daaf0();                             /* extern */

s32 func_02051558(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    void *temp_r0;

    temp_r0 = func_020515dc();
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r4_2 = func_020daaf0(M2C_FIELD(arg0, s32 *, 0x14)) + (M2C_FIELD(temp_r0, s32 *, 4) * 8);
    temp_r4   = func_02054718(temp_r4_2, func_020da968(M2C_FIELD(arg0, s32 *, 0x14)), 0x68D173A0);
    return M2C_FIELD((func_020da968(M2C_FIELD(arg0, s32 *, 0x14)) + (temp_r4 * 8)), s32 *, 4);
}
