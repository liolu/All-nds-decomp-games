#include "m2c.h"

M2C_UNK func_02006618();    /* extern */
M2C_UNK func_020096d4();                      /* extern */
M2C_UNK func_0204ebe4();                      /* extern */

s32 func_02050db4(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_020096d4(arg0);
        func_02006618(arg0, 0, 0x48);
    }
    func_0204ebe4(arg0);
    return 0;
}
