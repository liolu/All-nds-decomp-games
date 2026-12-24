#include "m2c.h"

M2C_UNK func_01ffa970();             /* extern */

void func_01ffaa84(void *arg0) {
    M2C_UNK var_r1;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0x44) << 0x1D) >> 0x1F) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_01ffa970(arg0, var_r1);
}
