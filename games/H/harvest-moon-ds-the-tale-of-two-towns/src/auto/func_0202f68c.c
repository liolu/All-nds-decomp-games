/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a96c();                /* extern */

void func_0202f68c(void *arg0, s32 arg1, M2C_UNK arg2) {
    if (arg1 > (s32) (M2C_FIELD(arg0, s32 *, 0x50) - 1)) {
        return;
    }
    func_0202a96c(1 << M2C_FIELD((arg0 + arg1), u8 *, 0x54), arg2);
}
