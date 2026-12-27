#include "m2c.h"

M2C_UNK func_02002920();                /* extern */
M2C_UNK func_0200bbc0();             /* extern */
s32 func_0200c12c();                                /* extern */

s32 func_0200c18c(void *arg0, s32 arg1) {
    if (func_0200c12c() == 0) {
        return 0;
    }
    func_02002920(5, arg1 + 0x20);
    func_0200bbc0(arg0, 2);
    M2C_FIELD(arg0, s8 *, 6) = 0;
    return 1;
}
