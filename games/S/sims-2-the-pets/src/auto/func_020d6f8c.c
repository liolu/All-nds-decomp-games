/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020b9f3c();           /* extern */
M2C_UNK func_020b9fa4();           /* extern */

void func_020d6f8c(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if ((u32) (arg2 + arg3) > 0x100U) {
        return;
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x1818) << 0x1F) >> 0x1F) != 0) {
        func_020b9fa4(arg1, arg2 * 2, arg3 * 2);
        return;
    }
    func_020b9f3c(arg1, arg2 * 2, arg3 * 2);
}
