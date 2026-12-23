/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ca914();                            /* extern */

s32 func_020ca8d4(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x24) + 1;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r2;
    if (temp_r2 >= (s32) (M2C_FIELD(arg0, s32 *, 0x2C) - 0x1E)) {
        M2C_FIELD(arg0, s32 *, 0x14) = 3;
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) - 0x1E);
    }
    func_020ca914();
    return 0;
}
