/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0212fa3c(); /* extern */
M2C_UNK func_021301a8();   /* extern */

void func_021071a0(void *arg0) {
    s16 temp_r0;
    void *temp_r2;

    func_021301a8(0, 4, 0);
    temp_r2 = M2C_FIELD(arg0, void **, 0x1DC);
    temp_r0 = M2C_FIELD(temp_r2, s16 *, 0x10);
    if (temp_r0 == -1) {
        return;
    }
    func_0212fa3c(temp_r0, M2C_FIELD(temp_r2, s8 *, 0x12), 0xE7, 5, 0);
}
