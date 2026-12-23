/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();               /* extern */

s32 func_020518e8(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x48);
    if (temp_r0 == 0) {
        return 1;
    }
    func_02076048(temp_r0, 0, 0);
    if (func_01ffba00() == 0) {
        return 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x4A);
    if ((s32) temp_r0_2 > 0) {
        func_02076048(temp_r0_2, 0, 0);
        if (func_01ffba00() == 0) {
            return 0;
        }
    }
    return 1;
}
