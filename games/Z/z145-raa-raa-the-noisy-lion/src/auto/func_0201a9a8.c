/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020114b4();                         /* extern */
s32 func_02019fc8();                                /* extern */

void func_0201a9a8(void *arg0) {
    if (func_02019fc8() < 0) {
        return;
    }
    func_020114b4(M2C_FIELD(arg0, s32 *, 0x3C));
}
