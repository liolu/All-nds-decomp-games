#include "m2c.h"

s32 func_0200235c();                                /* extern */
M2C_UNK func_02002380();                            /* extern */
M2C_UNK func_0200bbc0();             /* extern */
s32 func_0200c280();                          /* extern */

s32 func_0200c004(void *arg0) {
    s32 var_r0;

    if (func_0200235c() == 0xA) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 0;
    }
    if (func_0200c280(arg0) != 0) {
        return 0;
    }
    func_02002380();
    func_0200bbc0(arg0, 1);
    M2C_FIELD(arg0, s8 *, 6) = 1;
    return 1;
}
