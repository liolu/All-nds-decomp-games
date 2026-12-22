/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0201eff8();                                /* extern */
M2C_UNK func_02029ac4();                         /* extern */

void func_020252c8(void *arg0) {
    s32 temp_r0;

    if ((M2C_FIELD(arg0, s32 *, 0x4C) != -1) && (M2C_FIELD(arg0, s32 *, 0x50) == 0)) {
        if (func_0201eff8() != 2) {
            func_02029ac4((u16) M2C_FIELD(arg0, s32 *, 0x4C));
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = -1;
        M2C_FIELD(arg0, s32 *, 0x50) = -1;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (temp_r0 - 1);
    }
}
