/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_022773d4();                          /* extern */
M2C_UNK func_ov003_02298564();                      /* extern */

s32 func_ov003_022a4c24(void) {
    s32 var_r0;

    func_ov003_02298564();
    var_r0 = func_ov003_022773d4() + 0xFFFFFDF9;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
