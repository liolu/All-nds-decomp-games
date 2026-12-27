#include "m2c.h"

M2C_UNK func_02018c90(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02018cd0();                            /* extern */

void func_02018ce0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) & 2) {
        func_02018c90(arg0, 1, 0);
        return;
    }
    func_02018cd0();
}
