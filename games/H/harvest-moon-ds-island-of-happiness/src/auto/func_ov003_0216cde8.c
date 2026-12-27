#include "m2c.h"

M2C_UNK func_ov003_0217023c();       /* extern */

void func_ov003_0216cde8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    if (arg1 == -1) {
        return;
    }
    func_ov003_0217023c(arg0 + 4, 0);
}
