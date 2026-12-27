/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0228ed04();                   /* extern */
s32 func_ov003_0228ed18();                          /* extern */

s32 func_ov003_0228ed58(M2C_UNK arg0) {
    s32 var_r0;

    if (func_ov003_0228ed18() == 3) {
        if ((func_ov003_0228ed04(arg0) & 4) == 4) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
