/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 *func_020108cc();                    /* extern */

void func_0201092c(void *arg0) {
    u16 *temp_r0;
    u16 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 **, 4);
    if (temp_r1 != NULL) {
        *temp_r1 = M2C_FIELD(arg0, u16 *, 8);
    }
    temp_r0                    = func_020108cc(arg0, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, u16 **, 4) = temp_r0;
    if (temp_r0 != NULL) {
        M2C_FIELD(arg0, u16 *, 8)   = (u16) *temp_r0;
        *M2C_FIELD(arg0, u16 **, 4) = 0;
    }
}
