/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0200616c();           /* extern */
s32 func_02014744();                         /* extern */

s32 func_0206f538(s32 arg0, s32 *arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = func_02014744(arg2);
    if (arg3 == 0) {
        func_0200616c(arg2, arg0 + (*arg1 * 2), temp_r4 * 2);
    }
    *arg1 += temp_r4;
    return temp_r4;
}
