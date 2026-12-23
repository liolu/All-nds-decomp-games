/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_021042ac;

s32 func_0203356c(u32 arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(data_021042ac, void **, 0x84);
    if (arg0 >= (u32) M2C_FIELD(temp_r2, u32 *, 8)) {
        return 0;
    }
    return M2C_FIELD((temp_r2 + (arg0 * 0x10)), s32 *, 0x10);
}
