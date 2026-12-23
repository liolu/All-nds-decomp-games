/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();               /* extern */

s32 func_02052948(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x130) == 0) {
        return 0;
    }
    func_02076048(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s16 *, 0x100), 0, 0);
    if (func_01ffba00() != 0) {
        return 1;
    }
    return 0;
}
