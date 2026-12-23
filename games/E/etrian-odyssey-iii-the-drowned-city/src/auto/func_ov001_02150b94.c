/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02035b24();                      /* extern */
s32 *func_02036060();                            /* extern */
void *func_0204029c();              /* extern */
void *func_0204a6e8();                              /* extern */

s32 func_ov001_02150b94(M2C_UNK arg0) {
    s32 *temp_r0_2;
    void *temp_r0;
    void *temp_r0_3;

    temp_r0 = func_0204a6e8();
    if (temp_r0 != NULL) {
        temp_r0_3 = func_0204029c(1, arg0);
        if (temp_r0_3 != NULL) {
            temp_r0_2 = func_02036060(M2C_FIELD(temp_r0_3, s32 *, 0x604));
            if (temp_r0_2 != NULL) {
                return M2C_FIELD(func_02035b24(M2C_FIELD(temp_r0, s32 *, 0x37B0), *temp_r0_2), s32 *, 0x18);
            }
        }
    }
    return 0;
}
