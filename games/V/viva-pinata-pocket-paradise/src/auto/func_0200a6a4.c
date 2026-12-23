/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();               /* extern */

s32 func_0200a6a4(void *arg0) {
    s16 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x130) == 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s16 *, 4);
    if (temp_r0 == 0) {
        return 0;
    }
    func_02076048(temp_r0, 0, 0);
    if (func_01ffba00() != 0) {
        return 1;
    }
    return 0;
}
