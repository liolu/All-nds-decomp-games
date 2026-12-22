/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003ea4();                    /* extern */
s32 func_0202e144();         /* extern */
s32 func_02032f0c();                             /* extern */

s32 func_02032ed0(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0202e144(arg0, &sp0, 1);
    if (temp_r0 == 0) {
        return 0;
    }
    func_02003ea4(temp_r0, sp0);
    return func_02032f0c(temp_r0);
}
