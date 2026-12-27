#include "m2c.h"

M2C_UNK func_020576d0();             /* extern */
M2C_UNK func_020b6768();                            /* extern */
s32 func_020b678c();                          /* extern */
M2C_UNK func_020b6854();                      /* extern */

s32 func_020b638c(void *arg0) {
    s32 var_r5;
    void *var_r6;

    func_020b6768();
    if (func_020b678c(arg0) != 0) {
        func_020b6854(arg0);
    }
    var_r6 = arg0 + 0x2C;
    var_r5 = 0;
    do {
        func_020576d0(var_r6, 0x2000);
        var_r5 += 1;
        var_r6 += 0x38;
    } while (var_r5 < 0x3E);
    M2C_FIELD(arg0, u16 *, 0xDC4) = (u16) (M2C_FIELD(arg0, u16 *, 0xDC4) + 1);
    return 1;
}
