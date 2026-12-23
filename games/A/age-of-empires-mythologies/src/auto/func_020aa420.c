/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_020aa420(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, u8 *, 0x40);
    }
    return 1U;
}
