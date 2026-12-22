/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_02166780;

s32 func_0205cf3c(u32 arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(data_02166780, void **, 0x7C);
    if (arg0 >= (u32) M2C_FIELD(temp_r2, u32 *, 8)) {
        return 0;
    }
    return M2C_FIELD((temp_r2 + (arg0 * 0x10)), s32 *, 0x10);
}
