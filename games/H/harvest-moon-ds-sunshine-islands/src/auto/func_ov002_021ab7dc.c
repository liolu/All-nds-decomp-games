#include "m2c.h"

s32 func_02059560();                                /* extern */
M2C_UNK func_02059660();             /* extern */

void func_ov002_021ab7dc(void *arg0) {
    if (func_02059560() == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        return;
    }
    func_02059660(arg0, 1);
}
