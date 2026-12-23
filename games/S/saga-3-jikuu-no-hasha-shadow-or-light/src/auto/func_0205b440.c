/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0205b440(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(temp_r1, s32 *, 0x2C);
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    return 0;
}
