#include "m2c.h"

extern void *data_022c8d70;

s32 func_0213d1d4(u32 arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(data_022c8d70, void **, 0x84);
    if (arg0 >= (u32) M2C_FIELD(temp_r2, u32 *, 8)) {
        return 0;
    }
    return M2C_FIELD((temp_r2 + (arg0 * 0x10)), s32 *, 0x14);
}
