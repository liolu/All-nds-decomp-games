/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_ov001_0221d95c;

u8 func_ov001_02214d44(s32 arg0) {
    void *var_r0;

    if (arg0 == 1) {
        var_r0 = data_ov001_0221d95c;
    } else {
        var_r0 = data_ov001_0221d95c + 0xC;
    }
    return M2C_FIELD(var_r0, u8 *, 9);
}
