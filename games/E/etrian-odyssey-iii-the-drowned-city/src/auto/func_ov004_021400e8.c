/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */

void func_ov004_021400e8(void *arg0) {
    s32 var_r4;

    func_0201db4c(M2C_FIELD(arg0, s32 *, 0x128));
    func_0201db4c(M2C_FIELD(arg0, s32 *, 0x12C));
    var_r4 = 0;
    do {
        func_0201db4c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x130));
        var_r4 += 1;
    } while (var_r4 < 0x1E);
}
