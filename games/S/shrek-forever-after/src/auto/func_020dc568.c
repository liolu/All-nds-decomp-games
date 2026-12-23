/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020dc6f4();                                /* extern */
s32 func_020dd43c();                                /* extern */
M2C_UNK func_020dd450();                            /* extern */
M2C_UNK func_020dd46c();                            /* extern */
M2C_UNK func_020dd4d0();                            /* extern */

s32 func_020dc568(s32 arg0) {
    s32 var_r0;

    if ((arg0 != 1) && (arg0 != 2)) {
        return 3;
    }
    var_r0 = func_020dc6f4();
    if (var_r0 == 0) {
        func_020dd46c();
        do {

        } while (func_020dd43c() != 0);
        func_020dd4d0();
        func_020dd450();
        var_r0 = 0;
    }
    return var_r0;
}
