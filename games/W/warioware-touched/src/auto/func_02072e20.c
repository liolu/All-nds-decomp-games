/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207e1b8(); /* extern */

void func_02072e20(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0207e1b8(1 << M2C_FIELD(arg0, s32 *, 0), 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
