#include "m2c.h"

M2C_UNK func_0205d914(s32);                         /* extern */
M2C_UNK func_0205dc84(s32);                         /* extern */

s32 func_0200a690(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r4 != 0) {
        func_0205dc84(temp_r4);
        func_0205d914(temp_r4);
    }
    return 1;
}
