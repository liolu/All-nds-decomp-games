/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0208c25c();                                /* extern */
M2C_UNK func_0208f4dc();       /* extern */

s32 func_02090b88(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0208c25c();
    if (temp_r0 == 0) {
        return 0;
    }
    func_0208f4dc(arg0, temp_r0, 1);
    return 1;
}
