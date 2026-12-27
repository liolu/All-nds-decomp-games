/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02128400();                    /* extern */
M2C_UNK func_0213a5d4();            /* extern */

void func_0210dd38(void *arg0, M2C_UNK arg1) {
    func_0213a5d4(arg1, 1);
    if (func_02128400(M2C_FIELD(arg0, s32 *, 0x1E0), 0) == 0) {
        return;
    }
    func_0213a5d4(arg1, 0);
}
