/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207c73c();                                /* extern */
M2C_UNK func_0207db04();                            /* extern */
s32 func_0207e334();                                /* extern */

void func_020d9940(void *arg0) {
    if (func_0207e334() != 1) {
        return;
    }
    if (func_0207c73c() != 0) {
        return;
    }
    func_0207db04();
    M2C_FIELD(arg0, s16 *, 0x4C) = 0;
}
