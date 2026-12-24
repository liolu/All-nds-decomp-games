/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov191_0223567c(void *arg0, u32 arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x90);
    if (arg1 < (u32) M2C_FIELD(temp_r2, u16 *, 0)) {
        return M2C_FIELD(temp_r2, s32 *, 4) + (0x14 * arg1);
    }
    return 0;
}
