#include "m2c.h"

M2C_UNK func_0201aa18();                      /* extern */

void func_0201ac94(void **arg0) {
    void *temp_r2;

    temp_r2                         = *arg0;
    *arg0                           = NULL;
    M2C_FIELD(temp_r2, s32 *, 0xB0) = 0;
    func_0201aa18(temp_r2);
}
