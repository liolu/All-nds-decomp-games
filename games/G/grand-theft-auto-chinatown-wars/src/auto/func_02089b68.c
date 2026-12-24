/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f49fc();                /* extern */

s32 func_02089b68(void *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = *M2C_FIELD(arg1, s32 **, 0x19C);
    if (temp_r2 == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == func_020f49fc(temp_r2 + 0x380, arg1, 1)) {
        return 1;
    }
    return 0;
}
