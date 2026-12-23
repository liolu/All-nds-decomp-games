/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0203b33c(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, u16 *, 0x30) * 8;
    }
    return 0;
}
