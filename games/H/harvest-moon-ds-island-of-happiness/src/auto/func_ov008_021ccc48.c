#include "m2c.h"

M2C_UNK func_0201ceb4();     /* extern */
s32 func_ov008_021cccc4();                          /* extern */

s32 func_ov008_021ccc48(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    if (func_ov008_021cccc4() == 0) {
        return 0;
    }
    func_0201ceb4(arg0, &sp4, 4);
    func_0201ceb4(arg1, &sp0, 4);
    if ((sp4 | sp0) == -2) {
        return 0;
    }
    if (sp4 & ~sp0) {
        return 1;
    }
    return 0;
}
