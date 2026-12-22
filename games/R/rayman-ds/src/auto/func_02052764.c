/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_0205332c();                              /* extern */
M2C_UNK func_0205b1d0();                    /* extern */
s32 func_0205b1ec();                             /* extern */
s32 func_020a38f0();                                /* extern */
M2C_UNK func_020a3d98();        /* extern */

void *func_02052764(void) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_0205332c();
    if (func_0205b1ec(M2C_FIELD(temp_r0, s32 *, 4)) == 0) {
        temp_r0_2 = func_020a38f0();
        func_020a3d98(temp_r0_2, temp_r0, 2);
        func_0205b1d0(M2C_FIELD(temp_r0, s32 *, 4), temp_r0_2);
    }
    return temp_r0;
}
