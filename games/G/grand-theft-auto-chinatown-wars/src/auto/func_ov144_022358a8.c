/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov144_022358a8(void *arg0, s32 arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x90);
    if (arg1 < (s32) M2C_FIELD(temp_r2, u16 *, 0)) {
        return M2C_FIELD(temp_r2, s32 *, 4) + (0x14 * arg1);
    }
    return 0;
}
