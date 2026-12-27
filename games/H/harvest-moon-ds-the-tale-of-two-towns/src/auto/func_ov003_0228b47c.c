/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0228b4bc();                          /* extern */
s32 func_ov003_0228b5b4();                          /* extern */
M2C_UNK func_ov003_0228c0dc();               /* extern */
s32 func_ov003_0228c184();                          /* extern */

s32 func_ov003_0228b47c(void) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = func_ov003_0228c184();
    func_ov003_0228c0dc(0x10);
    switch (var_r4) {                               /* irregular */
        case 7:
            var_r0 = func_ov003_0228b4bc();
        block_5:
            var_r4 = var_r0;
            break;
        case 8:
            var_r0 = func_ov003_0228b5b4();
            goto block_5;
    }
    return var_r4;
}
