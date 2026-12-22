#include "m2c.h"

M2C_UNK func_02005e5c();                      /* extern */

void func_020060d8(void **arg0) {
    void *temp_r2;

    temp_r2                         = *arg0;
    *arg0                           = NULL;
    M2C_FIELD(temp_r2, s32 *, 0xB0) = 0;
    func_02005e5c(temp_r2);
}
