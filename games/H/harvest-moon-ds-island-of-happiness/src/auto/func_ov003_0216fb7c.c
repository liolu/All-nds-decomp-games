#include "m2c.h"

M2C_UNK func_0200bd7c();                /* extern */
void *func_02044790();                       /* extern */
M2C_UNK func_ov003_0216fba8();                      /* extern */

void func_ov003_0216fb7c(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    func_ov003_0216fba8();
    temp_r0                     = func_02044790(arg1);
    M2C_FIELD(arg0, void **, 4) = temp_r0;
    func_0200bd7c(M2C_FIELD(temp_r0, s32 *, 0x58), 0xF);
}
