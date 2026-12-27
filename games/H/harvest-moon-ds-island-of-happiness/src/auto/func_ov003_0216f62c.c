#include "m2c.h"

M2C_UNK func_ov003_0216f72c();                      /* extern */
M2C_UNK func_ov003_0216f784();                /* extern */

void func_ov003_0216f62c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    func_ov003_0216f72c();
    func_ov003_0216f784(arg0);
}
