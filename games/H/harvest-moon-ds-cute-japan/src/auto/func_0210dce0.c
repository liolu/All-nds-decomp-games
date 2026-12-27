/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02128400();                    /* extern */
M2C_UNK func_021389dc(); /* extern */

void func_0210dce0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_021389dc(arg1, arg2, 5, 1);
    if (func_02128400(M2C_FIELD(arg0, s32 *, 0x1E0), 0) == 0) {
        return;
    }
    func_021389dc(arg1, arg2, 5, 0);
}
