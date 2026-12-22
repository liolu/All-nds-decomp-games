/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020219e0(); /* extern */

void func_02021a1c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 *arg3) {
    *arg3 = -1;
    func_020219e0(arg0, arg3, arg1, arg2);
    *arg3 ^= -1;
}
