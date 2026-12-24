#include "m2c.h"

M2C_UNK func_020152fc(M2C_UNK);                     /* extern */
void *func_02039424();                              /* extern */

s32 func_0203980c(u32 arg0) {
    u32 temp_r1;
    void *temp_r0;

    temp_r0 = func_02039424();
    temp_r1 = M2C_FIELD(temp_r0, u32 *, 0x640);
    if (temp_r1 >= arg0) {
        M2C_FIELD(temp_r0, u32 *, 0x640) = (u32) (temp_r1 - arg0);
    }
    func_020152fc(0x18);
    return 1;
}
