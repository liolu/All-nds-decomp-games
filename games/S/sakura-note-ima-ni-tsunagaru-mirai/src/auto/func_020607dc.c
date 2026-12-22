#include "m2c.h"

s32 func_020571ec();                                /* extern */
M2C_UNK func_02057bb4();             /* extern */

s32 func_020607dc(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020571ec();
    func_02057bb4(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x770) = 0;
    return temp_r4;
}
