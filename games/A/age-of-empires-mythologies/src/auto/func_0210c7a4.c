/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0210b780();                              /* extern */

s32 func_0210c7a4(void) {
    void *temp_r0;
    void *temp_r2;

    temp_r0 = func_0210b780();
    temp_r2 = M2C_FIELD(temp_r0, void **, 0x2270);
    if ((temp_r2 != NULL) && ((u32) M2C_FIELD(temp_r0, u32 *, 0x2274) > 0xCU)) {
        return M2C_FIELD(temp_r2, s32 *, 4);
    }
    return 0;
}
