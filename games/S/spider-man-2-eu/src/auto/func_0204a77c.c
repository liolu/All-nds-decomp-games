/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203a7a4();       /* extern */

s32 func_0204a77c(M2C_UNK arg0, u32 arg1, M2C_UNK arg2, u32 *arg3) {
    if (arg1 > (u32) *arg3) {
        return -1;
    }
    *arg3 = arg1;
    func_0203a7a4(arg2, arg0, arg1);
    return 0;
}
