/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern void *data_020efc18;

s32 func_02015cf4(u32 arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(data_020efc18, void **, 0x80);
    if (arg0 >= (u32) M2C_FIELD(temp_r2, u32 *, 8)) {
        return 0;
    }
    return M2C_FIELD((temp_r2 + (arg0 * 0x10)), s32 *, 0x14);
}
