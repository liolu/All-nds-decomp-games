/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_02069430();                         /* extern */
M2C_UNK func_ov003_02139730();                      /* extern */

void func_ov003_02139834(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0201db4c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 8));
        var_r4 += 1;
    } while (var_r4 < 0xA);
    func_02069430(M2C_FIELD(arg0, s32 *, 0x30));
    func_ov003_02139730();
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
