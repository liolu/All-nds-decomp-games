/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020c637c();                     /* extern */

void func_ov002_0213b648(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(arg0, s32 *, 0x190) =
        func_020c637c(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(temp_r2, s8 *, 6), M2C_FIELD(temp_r2, s8 *, 7));
    M2C_FIELD(arg0, s32 *, 0x1A0) = 1;
}
