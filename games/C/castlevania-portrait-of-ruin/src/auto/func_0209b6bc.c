/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0209ba34();                      /* extern */

void func_0209b6bc(void **arg0) {
    void *temp_r2;

    temp_r2                         = *arg0;
    *arg0                           = NULL;
    M2C_FIELD(temp_r2, s32 *, 0xB0) = 0;
    func_0209ba34(temp_r2);
}
