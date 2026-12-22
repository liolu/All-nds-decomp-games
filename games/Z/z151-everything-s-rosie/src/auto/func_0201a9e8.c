/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020114a8();                         /* extern */
s32 func_0201a3e4();                                /* extern */

void func_0201a9e8(void *arg0) {
    if (func_0201a3e4() < 0) {
        return;
    }
    func_020114a8(M2C_FIELD(arg0, s32 *, 0x3C));
}
