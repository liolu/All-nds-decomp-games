/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02016644();       /* extern */

s32 func_02029820(void *arg0, s32 arg1) {
    s32 sp0;
    void *temp_r0;
    void *temp_r4;

    sp0     = arg1;
    temp_r4 = M2C_FIELD(arg0, void **, 0x1494);
    if (M2C_FIELD(temp_r4, s32 *, 0x28) == 0) {
        return 0;
    }
    func_02016644(temp_r4, temp_r4 + 0x28, &sp0);
    temp_r0 = *M2C_FIELD(temp_r4, void ***, 0x30);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 8);
    }
    return 0;
}
