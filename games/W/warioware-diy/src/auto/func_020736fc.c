#include "m2c.h"

M2C_UNK func_0204fc98();                         /* extern */
M2C_UNK func_0205122c();                      /* extern */

void func_020736fc(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_0204fc98(M2C_FIELD(temp_r4, s32 *, 0x18));
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    func_0205122c(temp_r4);
}
