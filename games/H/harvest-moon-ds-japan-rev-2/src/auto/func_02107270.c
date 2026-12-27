/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02120610();                    /* extern */
M2C_UNK func_0212f9a0(); /* extern */

void func_02107270(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0212f9a0(arg1, arg2, 5, 1);
    if (func_02120610(M2C_FIELD(arg0, s32 *, 0x1E0), 0) == 0) {
        return;
    }
    func_0212f9a0(arg1, arg2, 5, 0);
}
