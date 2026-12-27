#include "m2c.h"

M2C_UNK func_020c546c();                      /* extern */

void func_020c5704(void **arg0) {
    void *temp_r2;

    temp_r2                         = *arg0;
    *arg0                           = NULL;
    M2C_FIELD(temp_r2, s32 *, 0xB0) = 0;
    func_020c546c(temp_r2);
}
