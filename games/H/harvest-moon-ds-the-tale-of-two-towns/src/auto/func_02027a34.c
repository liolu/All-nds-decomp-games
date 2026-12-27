/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020277a8();                      /* extern */

void func_02027a34(void **arg0) {
    void *temp_r2;

    temp_r2                         = *arg0;
    *arg0                           = NULL;
    M2C_FIELD(temp_r2, s32 *, 0xB0) = 0;
    func_020277a8(temp_r2);
}
