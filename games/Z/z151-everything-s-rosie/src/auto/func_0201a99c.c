/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020114a8();                         /* extern */
s32 func_02019fbc();                                /* extern */

void func_0201a99c(void *arg0) {
    if (func_02019fbc() < 0) {
        return;
    }
    func_020114a8(M2C_FIELD(arg0, s32 *, 0x3C));
}
