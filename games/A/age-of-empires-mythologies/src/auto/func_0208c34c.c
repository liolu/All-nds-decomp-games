/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_0208c34c(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, u8 *, 0x40);
    }
    return 1U;
}
