#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02059560();                                /* extern */
M2C_UNK func_02059660();            /* extern */

void func_ov002_021bdc80(M2C_UNK arg0) {
    if (func_02059560() == 0) {
        return;
    }
    func_02035e8c(0x6D, 2);
    func_02059660(arg0, 1);
}
