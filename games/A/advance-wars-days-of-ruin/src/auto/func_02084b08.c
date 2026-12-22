#include "m2c.h"

s32 func_02084644();                                /* extern */
void *func_ov009_02224070();                 /* extern */
void *func_ov010_02229b0c();                 /* extern */

s8 func_02084b08(M2C_UNK arg0) {
    s32 temp_r0_3;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0_3 = func_02084644();
    switch (temp_r0_3) {                            /* irregular */
        case 1:
            temp_r0_2 = func_ov009_02224070(arg0);
            if (temp_r0_2 != NULL) {
                return M2C_FIELD(temp_r0_2, s8 *, 0x18);
            }
        case 2:
            temp_r0 = func_ov010_02229b0c(arg0);
            if (temp_r0 != NULL) {
                return M2C_FIELD(temp_r0, s8 *, 0x24);
            }
        default:
            return -1;
    }
}
