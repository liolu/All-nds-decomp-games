#include "m2c.h"

M2C_UNK func_02008048();     /* extern */
s32 func_0204612c();                                /* extern */

s32 func_020460b0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    if (func_0204612c() == 0) {
        return 0;
    }
    func_02008048(arg0, &sp4, 4);
    func_02008048(arg1, &sp0, 4);
    if ((sp4 | sp0) == -2) {
        return 0;
    }
    if (sp4 & ~sp0) {
        return 1;
    }
    return 0;
}
