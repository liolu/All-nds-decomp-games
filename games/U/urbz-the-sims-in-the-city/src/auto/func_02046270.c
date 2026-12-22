/* compiler: 1.2/b56 */
#include "m2c.h"

void func_02046270(void **arg0, void *arg1) {
    void *temp_r2;

    M2C_FIELD(arg1, void **, 0) = (void *) *arg0;
    M2C_FIELD(arg1, s32 *, 4)   = 0;
    temp_r2                     = *arg0;
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 4) = arg1;
    }
    *arg0 = arg1;
}
