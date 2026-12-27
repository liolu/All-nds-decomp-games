#include "m2c.h"

M2C_UNK func_02040238();                     /* extern */
s32 func_0204025c();                         /* extern */
M2C_UNK func_02058fa4();                            /* extern */

void func_020967d4(void) {
    if (func_0204025c(0x308) != 1) {
        return;
    }
    if (func_0204025c(2) == 1) {
        func_02058fa4();
    }
    func_02040238(0x308);
}
