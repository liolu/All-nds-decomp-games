#include "m2c.h"

s32 func_020a4324();                 /* extern */
s32 func_020a474c();                                /* extern */

s32 func_020a47d0(void *arg0) {
    s32 var_r4;
    u8 var_r0;

    var_r4 = -1;
    if ((func_020a474c() == 0) && (func_020a4324(arg0, 0) == 0)) {
        var_r0 = M2C_FIELD(arg0, u8 *, 0x28);
    } else {
        var_r0 = 0;
    }
    switch (var_r0) {                               /* irregular */
        case 3:
            var_r4 = 0x26;
            break;
        case 1:
            var_r4 = 0x24;
            break;
        case 2:
            var_r4 = 0x25;
            break;
    }
    return var_r4;
}
