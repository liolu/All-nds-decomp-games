/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020216a8();                         /* extern */
M2C_UNK func_020523b4();                      /* extern */

void func_020525c4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        return;
    }
    func_020216a8(arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    func_020523b4(arg0);
}
