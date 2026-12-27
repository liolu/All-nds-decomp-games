#include "m2c.h"

M2C_UNK func_020293a8();                /* extern */
M2C_UNK func_02035e8c();            /* extern */
s32 func_02059560();                                /* extern */

void func_ov002_021b34a4(void *arg0) {
    if (func_02059560() == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x19) = 1;
    func_02035e8c(0x6D, 2);
    func_020293a8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 4), 1);
}
