/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202f5a8(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x70);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0x44);
    }
    return -1;
}
