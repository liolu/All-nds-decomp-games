/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();               /* extern */

s32 func_02056230(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 0x130) == 0) {
        return 0;
    }
    var_r4 = 0;
    func_02076048(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s16 *, 8), 0, 0);
    if (func_01ffba00() != 0) {
        func_02076048(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s16 *, 0xC), 0, 0);
        if (func_01ffba00() != 0) {
            var_r4 = 1;
        }
    }
    return var_r4;
}
