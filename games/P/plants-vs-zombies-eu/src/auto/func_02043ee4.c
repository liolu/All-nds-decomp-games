/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02039394();                     /* extern */
s32 func_020bfa74();                             /* extern */
s32 *func_020bfb74();                               /* extern */

s32 func_02043ee4(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0;

    func_02039394(arg1);
    temp_r0 = func_020bfb74();
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_020bfa74(*temp_r0);
}
