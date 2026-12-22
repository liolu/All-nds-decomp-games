/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02019b2c();                    /* extern */
s32 func_0209f730();                                /* extern */

void func_0209f788(void *arg0) {
    func_02019b2c(func_0209f730() * 0x64, M2C_FIELD(arg0, s32 *, 0x214));
}
