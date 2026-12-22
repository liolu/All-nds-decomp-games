/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b84ac();   /* extern */
M2C_UNK func_020b84dc();   /* extern */

void func_0204e2e4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    if (arg4 == 0x20) {
        func_020b84dc(arg1, arg2, arg3);
        return;
    }
    func_020b84ac(arg1, arg2, arg3);
}
