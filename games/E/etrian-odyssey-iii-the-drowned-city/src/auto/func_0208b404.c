/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0208ac8c();                                /* extern */
void *func_0208ac9c();                  /* extern */
s32 func_ov000_01ff9b94();                       /* extern */

void func_0208b404(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0208ac8c();
    if (temp_r0 == 0) {
        return;
    }
    temp_r0_2                                                = func_0208ac9c(temp_r0, arg0);
    M2C_FIELD(temp_r0_2, s32 *, 0x24)                        = arg1;
    M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 4), s32 *, 0x8C) = func_ov000_01ff9b94(arg1);
}
