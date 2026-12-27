#include "m2c.h"

s32 func_02090e54();                                /* extern */
M2C_UNK func_020a0b08(); /* extern */
M2C_UNK func_020a8264();                            /* extern */
M2C_UNK func_ov002_0215a210();       /* extern */

void func_ov002_02158e80(void *arg0) {
    func_020a8264();
    if (func_02090e54() != 6) {
        M2C_FIELD(arg0, s8 *, 0x234) = 1;
        func_020a0b08(arg0, 0xC, 0, 0, -1, 0, -1);
        return;
    }
    func_ov002_0215a210(arg0, 1);
}
