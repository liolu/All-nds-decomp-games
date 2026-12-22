/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004b4c();                      /* extern */

void func_02004d0c(void **arg0) {
    void *temp_r2;

    temp_r2                         = *arg0;
    *arg0                           = NULL;
    M2C_FIELD(temp_r2, s32 *, 0xB0) = 0;
    func_02004b4c(temp_r2);
}
