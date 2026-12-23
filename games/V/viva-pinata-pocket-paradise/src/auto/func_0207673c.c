/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02076008();             /* extern */

u16 func_0207673c(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_02076008(arg0, 0, 0);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, u16 *, 0xA);
    }
    return 0U;
}
