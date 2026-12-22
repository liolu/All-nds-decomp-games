/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_02069430();                         /* extern */

void func_020b9fa8(void *arg0) {
    s32 var_r4;

    func_02069430(M2C_FIELD(arg0, s32 *, 0x10));
    var_r4 = 0;
    do {
        func_0201db4c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x1C));
        var_r4 += 1;
    } while (var_r4 < 0x1E);
}
