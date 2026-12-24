/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0212e3dc();                              /* extern */

s32 func_0212f3f8(void) {
    void *temp_r0;
    void *temp_r2;

    temp_r0 = func_0212e3dc();
    temp_r2 = M2C_FIELD(temp_r0, void **, 0x2270);
    if ((temp_r2 != NULL) && ((u32) M2C_FIELD(temp_r0, u32 *, 0x2274) > 0xCU)) {
        return M2C_FIELD(temp_r2, s32 *, 4);
    }
    return 0;
}
