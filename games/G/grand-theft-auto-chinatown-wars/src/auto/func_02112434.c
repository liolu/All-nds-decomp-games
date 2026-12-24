/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02111bd8();                              /* extern */

u16 func_02112434(void) {
    void *temp_r0;

    temp_r0 = func_02111bd8();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) != 0) {
        return M2C_FIELD(temp_r0, u16 *, 0x38);
    }
    return 0U;
}
