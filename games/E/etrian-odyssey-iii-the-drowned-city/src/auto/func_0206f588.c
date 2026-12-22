/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200616c();           /* extern */
u32 func_02014460();                         /* extern */

u32 func_0206f588(s32 arg0, s32 *arg1, M2C_UNK arg2, s32 arg3) {
    u32 temp_r4;

    temp_r4 = func_02014460(arg2);
    if (arg3 == 0) {
        func_0200616c(arg2, arg0 + (*arg1 * 2), temp_r4);
    }
    *arg1 += temp_r4 >> 1;
    return temp_r4;
}
