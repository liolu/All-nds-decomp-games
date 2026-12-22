/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02039394();                     /* extern */
M2C_UNK func_020bf91c();                         /* extern */
s32 *func_020bfb60();                               /* extern */

s32 func_02043f0c(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0;

    func_02039394(arg1);
    temp_r0 = func_020bfb60();
    if (temp_r0 == NULL) {
        return 0;
    }
    func_020bf91c(*temp_r0);
    return 1;
}
