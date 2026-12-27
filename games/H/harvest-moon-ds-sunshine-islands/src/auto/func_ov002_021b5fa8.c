#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02059560();                          /* extern */
M2C_UNK func_02059660();             /* extern */
s32 func_ov002_021a7aa0();                          /* extern */

void func_ov002_021b5fa8(void *arg0) {
    if (func_ov002_021a7aa0() == 0) {
        return;
    }
    if (func_02059560(arg0) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        return;
    }
    func_02035e8c(0x6D, 2);
    func_02059660(arg0, 1);
}
