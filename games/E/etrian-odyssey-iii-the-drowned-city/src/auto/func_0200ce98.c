/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003524();                      /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */

s32 func_0200ce98(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if (M2C_FIELD(arg0, s32 *, 4) & 4) {
        do {
            func_02003524(arg0 + 0x4F4);
        } while (M2C_FIELD(arg0, s32 *, 4) & 4);
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x4EC) = arg2;
        M2C_FIELD(arg0, s32 *, 4)     = (s32) (M2C_FIELD(arg0, s32 *, 4) | 4);
        M2C_FIELD(arg0, s32 *, 0x4F0) = arg3;
    }
    _Z20SetIRQInterruptStatei(temp_r4);
    if (*M2C_FIELD(arg0, s32 **, 0) == 0) {
        return 1;
    }
    return 0;
}
