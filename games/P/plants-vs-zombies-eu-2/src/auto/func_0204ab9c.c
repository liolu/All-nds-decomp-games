/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0204abe4();                            /* extern */

void *func_0204ab9c(void **arg0, void *arg1) {
    void *temp_r0;
    void *var_r1;

    temp_r0 = *arg0;
    if (temp_r0 != arg1) {
        if (temp_r0 != NULL) {
            func_0204abe4();
        }
        if (arg1 != NULL) {
            var_r1                    = arg1;
            M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + 1);
        } else {
            var_r1 = NULL;
        }
        *arg0 = var_r1;
    }
    return arg1;
}
