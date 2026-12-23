/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_0201038c(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x2C0);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, u8 *, 0x80);
    }
    return 0U;
}
