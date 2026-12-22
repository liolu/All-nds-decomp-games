/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020689f0(void *arg0, u32 arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x18);
    if (arg1 <= (u32) ((M2C_FIELD(temp_r2, s32 *, 0xC) + (M2C_FIELD(temp_r2, u16 *, 2) * 8)) - 8)) {
        return 1;
    }
    return 0;
}
