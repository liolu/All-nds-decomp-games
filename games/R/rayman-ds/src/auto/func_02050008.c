/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02050094(); /* extern */
M2C_UNK func_02050280(); /* extern */
s32 func_020515e0();             /* extern */

void func_02050008(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3, u16 *arg4) {
    s32 sp8;
    s32 temp_r0;
    u16 temp_r4;

    temp_r4 = *arg4;
    sp8     = 0;
    if (arg1 != 0) {
        func_02050280(arg0, arg2, arg3, temp_r4, &sp8);
    } else {
        temp_r0 = func_020515e0(arg0, 0, (u8) (arg2 - 1));
        if (temp_r0 != 0) {
            func_02050094(arg0, temp_r0, M2C_FIELD(arg0, s32 *, 0x24), arg3, (s32) temp_r4, &sp8);
        }
    }
    *arg4 = (u16) sp8;
}
