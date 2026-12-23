/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020130b0();                      /* extern */

void func_020131d0(void **arg0) {
    void *temp_r2;

    temp_r2                         = *arg0;
    *arg0                           = NULL;
    M2C_FIELD(temp_r2, s32 *, 0xB0) = 0;
    func_020130b0(temp_r2);
}
