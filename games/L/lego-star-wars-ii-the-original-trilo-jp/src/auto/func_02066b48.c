/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02066d6c();                /* extern */

void func_02066b48(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_02066d6c(M2C_FIELD(arg0, s32 *, 4) + (arg1 * 8), arg2);
}
