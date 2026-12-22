#include "m2c.h"

M2C_UNK func_0200d938();                      /* extern */

void func_0200dbd0(void **arg0) {
    void *temp_r2;

    temp_r2                         = *arg0;
    *arg0                           = NULL;
    M2C_FIELD(temp_r2, s32 *, 0xB0) = 0;
    func_0200d938(temp_r2);
}
