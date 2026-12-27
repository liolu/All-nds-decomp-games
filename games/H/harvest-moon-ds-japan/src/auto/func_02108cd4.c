/* compiler: 1.2/base */
#include "m2c.h"

s32 func_021222b8();                    /* extern */
M2C_UNK func_02131708(); /* extern */

void func_02108cd4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02131708(arg1, arg2, 5, 1);
    if (func_021222b8(M2C_FIELD(arg0, s32 *, 0x1E0), 0) == 0) {
        return;
    }
    func_02131708(arg1, arg2, 5, 0);
}
