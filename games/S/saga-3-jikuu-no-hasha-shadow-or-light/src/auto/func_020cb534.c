/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020cb534(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x78);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0x80);
    }
    return -1;
}
