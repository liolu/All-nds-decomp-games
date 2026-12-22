/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ba00c();           /* extern */
M2C_UNK func_020ba074();           /* extern */

void func_020d2b44(u32 *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if ((u32) (arg2 + arg3) > 0x100U) {
        return;
    }
    if (((u32) *arg0 >> 0x1F) != 0) {
        func_020ba074(arg1, arg2 * 2, arg3 * 2);
        return;
    }
    func_020ba00c(arg1, arg2 * 2, arg3 * 2);
}
