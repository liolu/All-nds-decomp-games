/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern void *data_0213c2c0;

s32 func_02025130(u32 arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(data_0213c2c0, void **, 0x90);
    if (arg0 >= (u32) M2C_FIELD(temp_r2, u32 *, 8)) {
        return 0;
    }
    return M2C_FIELD((temp_r2 + (arg0 * 0x10)), s32 *, 0x14);
}
