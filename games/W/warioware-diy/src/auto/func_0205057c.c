#include "m2c.h"

void *func_020511fc();                       /* extern */
void *func_0207a81c();                              /* extern */

s32 func_0205057c(s32 arg0, void **arg1) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0207a81c();
    if (temp_r0 == NULL) {
        return -1;
    }
    temp_r0_2 = func_020511fc(8);
    if (temp_r0_2 == NULL) {
        return -1;
    }
    M2C_FIELD(temp_r0_2, s32 *, 4) = (s32) * *M2C_FIELD(temp_r0, s32 ***, 0xC);
    *arg1                          = temp_r0_2;
    return 0;
}
