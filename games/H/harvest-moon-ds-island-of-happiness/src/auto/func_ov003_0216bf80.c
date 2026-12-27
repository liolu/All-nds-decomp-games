#include "m2c.h"

s32 func_02066f7c();                         /* extern */
M2C_UNK func_ov003_0216bfa0();                      /* extern */

void func_ov003_0216bf80(void *arg0, M2C_UNK arg1) {
    func_ov003_0216bfa0();
    M2C_FIELD(arg0, s32 *, 0x14) = func_02066f7c(arg1);
}
