/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02120610();                    /* extern */
M2C_UNK func_02130d24();            /* extern */

void func_021072c8(void *arg0, M2C_UNK arg1) {
    func_02130d24(arg1, 1);
    if (func_02120610(M2C_FIELD(arg0, s32 *, 0x1E0), 0) == 0) {
        return;
    }
    func_02130d24(arg1, 0);
}
