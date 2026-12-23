/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02017344(s32 arg0, void *arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg1, void **, 0x14);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0x14);
    }
    return 0;
}
