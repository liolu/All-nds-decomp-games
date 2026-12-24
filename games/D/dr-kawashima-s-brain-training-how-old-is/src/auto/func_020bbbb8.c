/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020bbfa4(void *, void *);              /* extern */

void func_020bbbb8(void *arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = M2C_FIELD(arg0, s32 *, 0xD8) - arg1;
    if (var_r5 <= 0) {
        return;
    }
    do {
        func_020bbfa4(arg0 + 0xC4, arg0);
        var_r5 -= 1;
    } while (var_r5 > 0);
}
