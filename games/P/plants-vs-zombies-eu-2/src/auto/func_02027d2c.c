/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02027d80();                         /* extern */
s32 func_02028240();                    /* extern */

s32 func_02027d2c(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_02028240(arg0, 0x41424E4B);
    if (temp_r0 == 0) {
        *arg1 = 0;
        return 0;
    }
    func_02027d80(temp_r0 + 8);
    *arg1 = temp_r0 + 8;
    return 1;
}
