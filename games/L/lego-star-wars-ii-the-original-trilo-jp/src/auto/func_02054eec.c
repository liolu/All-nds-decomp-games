/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02054ec4();   /* extern */

void func_02054eec(M2C_UNK arg0, s32 arg1, s32 arg2, void *arg3) {
    func_02054ec4(arg0, arg3 + (arg1 * 2), M2C_FIELD(arg3, s32 *, 0x200) + (arg1 * 2), arg2 * 2);
}
