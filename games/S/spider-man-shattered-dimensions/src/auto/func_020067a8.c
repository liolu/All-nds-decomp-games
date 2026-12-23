/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020067a8(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 8);
    }
    return 0;
}
