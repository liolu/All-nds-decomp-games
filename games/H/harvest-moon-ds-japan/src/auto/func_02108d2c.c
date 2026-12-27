/* compiler: 1.2/base */
#include "m2c.h"

s32 func_021222b8();                    /* extern */
M2C_UNK func_02132a8c();            /* extern */

void func_02108d2c(void *arg0, M2C_UNK arg1) {
    func_02132a8c(arg1, 1);
    if (func_021222b8(M2C_FIELD(arg0, s32 *, 0x1E0), 0) == 0) {
        return;
    }
    func_02132a8c(arg1, 0);
}
