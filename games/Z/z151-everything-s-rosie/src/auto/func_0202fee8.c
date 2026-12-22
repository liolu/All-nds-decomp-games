/* compiler: dsi/1.1 */
#include "m2c.h"

void func_0202fee8(s32 *arg0, void **arg1) {
    s32 temp_r1_2;
    void *temp_r1;

    temp_r1 = *arg1;
    if (temp_r1 != NULL) {
        temp_r1_2 = M2C_FIELD(temp_r1, s32 *, 0x18);
        if (temp_r1_2 != 0) {
            *arg0 = temp_r1_2;
            return;
        }
    }
    *arg0 = 0;
}
