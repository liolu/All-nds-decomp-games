#include "m2c.h"

M2C_UNK func_020293a8();                /* extern */
M2C_UNK func_02059660();             /* extern */

void func_ov002_021b350c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x19) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x19) = 0U;
    func_020293a8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 4), -1);
    func_02059660(arg0, 1);
}
