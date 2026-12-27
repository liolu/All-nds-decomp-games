/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_0228c0dc();                 /* extern */
s8 func_ov003_0228c184();                           /* extern */

void func_ov003_0228c1a4(s32 arg0) {
    void *temp_r0;

    temp_r0                        = func_ov003_0228c0dc(1);
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg0;
    M2C_FIELD(temp_r0, s8 *, 0xA)  = func_ov003_0228c184();
}
