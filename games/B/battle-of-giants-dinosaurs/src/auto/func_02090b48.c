/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02090164(); /* extern */

s32 func_02090b48(void *arg0, s32 *arg1, M2C_UNK arg2) {
    s32 sp0;
    void *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4), s32 *, 0x14) + 0x60;
    if (M2C_FIELD(temp_r0, s32 *, 8) != 0) {
        sp0 = *arg1;
        func_02090164(temp_r0, &sp0, arg2, 0);
        return 1;
    }
    return 0;
}
