#include "m2c.h"

M2C_UNK func_0204f954();                            /* extern */
M2C_UNK func_0204f970(void *, M2C_UNK);             /* extern */

void func_ov002_020d51d0(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x1E) != 0) {
        return;
    }
    func_0204f954(arg0);
    func_0204f970(arg0, arg1);
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) (M2C_FIELD(arg0, u8 *, 0x14) | 1);
    M2C_FIELD(arg0, u8 *, 0x1E) = 1U;
}
