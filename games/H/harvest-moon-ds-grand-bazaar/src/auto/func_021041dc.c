#include "m2c.h"

M2C_UNK func_020c4120();     /* extern */
s32 func_02104240();                                /* extern */

s32 func_021041dc(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    if (func_02104240() == 0) {
        return 0;
    }
    func_020c4120(arg0, &sp4, 4);
    func_020c4120(arg1, &sp0, 4);
    if (sp4 & ~sp0) {
        return 1;
    }
    return 0;
}
