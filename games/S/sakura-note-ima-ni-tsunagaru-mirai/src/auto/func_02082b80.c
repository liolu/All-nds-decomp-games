#include "m2c.h"

M2C_UNK func_0202d70c();                         /* extern */
M2C_UNK func_02082a94();                         /* extern */
M2C_UNK func_02082cec();             /* extern */

void *func_02082b80(void *arg0) {
    s32 temp_r4;

    func_02082cec(arg0, -1);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_02082a94(temp_r4);
            func_0202d70c(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    return arg0;
}
