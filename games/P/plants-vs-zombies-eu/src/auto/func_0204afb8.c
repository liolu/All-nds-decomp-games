/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0203ba04();                /* extern */

void func_0204afb8(M2C_UNK arg0, void *arg1, s32 arg2, s32 arg3) {
    if (arg2 < (s32) M2C_FIELD(arg1, s32 *, 0x6C)) {
        func_0203ba04(arg0, M2C_FIELD(arg1, s32 *, 0x68) + (arg2 * 0x10));
        return;
    }
    func_0203ba04(arg0, arg3);
}
