/* compiler: 1.2/sp3 */
#include "m2c.h"

s8 *func_02016a58();                         /* extern */
s32 func_02017820();                                /* extern */
s32 func_020178cc();                                /* extern */
s32 func_02049580();                                /* extern */

u8 func_0204c22c(void *arg0) {
    s8 *temp_r0_2;
    u8 temp_r0;

    if (func_02049580() != 0) {
        M2C_FIELD(arg0, u8 *, 0xE) = 7U;
        return 7U;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xE);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (func_02017820() != 0) {
                temp_r0_2 = func_02016a58(1);
                if (temp_r0_2 != NULL) {
                    *temp_r0_2                 = 1;
                    M2C_FIELD(arg0, u8 *, 0xE) = 1U;
                }
            }
            break;
        case 1:
            if (func_020178cc() != 0) {
                M2C_FIELD(arg0, u8 *, 0xE) = 0U;
            } else {
                M2C_FIELD(arg0, u8 *, 0xE) = 7U;
            }
            break;
    }
    return M2C_FIELD(arg0, u8 *, 0xE);
}
