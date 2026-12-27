#include "m2c.h"

M2C_UNK func_02002ab0();                            /* extern */
M2C_UNK func_0200bbc0();            /* extern */
s32 func_0200c12c();                                /* extern */

s32 func_0200c15c(M2C_UNK arg0) {
    if (func_0200c12c() == 0) {
        return 0;
    }
    func_02002ab0();
    func_0200bbc0(arg0, 0);
    return 1;
}
