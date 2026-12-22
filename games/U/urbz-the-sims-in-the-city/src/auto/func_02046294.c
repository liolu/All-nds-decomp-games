/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02046294(void **arg0) {
    void *temp_r1;
    void *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 != NULL) {
        *arg0   = M2C_FIELD(temp_r2, void **, 0);
        temp_r1 = *arg0;
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, s32 *, 4) = 0;
        }
        M2C_FIELD(temp_r2, void **, 0) = NULL;
    }
    return temp_r2;
}
