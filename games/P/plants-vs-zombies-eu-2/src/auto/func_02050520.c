/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9c74();                        /* extern */
s32 func_020c1a90();               /* extern */

void func_02050520(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (var_r0 == -1) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0);
    }
    func_01ff9c74(func_01ff9c74(0x3C23D70A, func_020c1a90(var_r0, arg1, M2C_FIELD(arg0, s32 *, 0x1FC))),
                  M2C_FIELD(arg0, s32 *, 0xC));
}
