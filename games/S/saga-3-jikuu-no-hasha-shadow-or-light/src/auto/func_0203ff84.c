/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

u32 func_0203ff84(void *arg0) {
    u32 var_r1;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_r1 != NULL) {
        var_r1 = (u32) M2C_FIELD(temp_r1, u32 *, 4) >> 0x10;
    } else {
        var_r1 = 3;
    }
    M2C_FIELD(arg0, u32 *, 0xC) = var_r1;
    return var_r1;
}
