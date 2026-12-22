/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02066d24();       /* extern */

void func_02066b30(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    func_02066d24(M2C_FIELD(arg0, s32 *, 4) + (arg2 * 8), arg1, arg3);
}
