/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021356d0();                      /* extern */

void func_02135860(void **arg0) {
    void *temp_r2;

    temp_r2                         = *arg0;
    *arg0                           = NULL;
    M2C_FIELD(temp_r2, s32 *, 0xB0) = 0;
    func_021356d0(temp_r2);
}
