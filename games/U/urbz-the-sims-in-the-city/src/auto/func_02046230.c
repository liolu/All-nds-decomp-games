/* compiler: 1.2/b56 */
#include "m2c.h"

void func_02046230(void **arg0, void *arg1) {
    void **temp_r2_2;
    void *temp_r2;

    if (*arg0 == arg1) {
        *arg0 = M2C_FIELD(arg1, void **, 0);
    }
    temp_r2 = M2C_FIELD(arg1, void **, 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void ***, 4) = (void **) M2C_FIELD(arg1, void ***, 4);
    }
    temp_r2_2 = M2C_FIELD(arg1, void ***, 4);
    if (temp_r2_2 != NULL) {
        *temp_r2_2 = M2C_FIELD(arg1, void **, 0);
    }
    M2C_FIELD(arg1, void **, 0)  = NULL;
    M2C_FIELD(arg1, void ***, 4) = NULL;
}
