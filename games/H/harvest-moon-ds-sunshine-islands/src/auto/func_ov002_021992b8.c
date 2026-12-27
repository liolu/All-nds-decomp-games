#include "m2c.h"

s32 func_02059560();                         /* extern */
M2C_UNK func_02059660();            /* extern */
s32 func_ov002_021a7aa0();                          /* extern */

void func_ov002_021992b8(M2C_UNK arg0) {
    if (func_ov002_021a7aa0() == 0) {
        return;
    }
    if (func_02059560(arg0) == 0) {
        return;
    }
    func_02059660(arg0, 1);
}
