/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02083530();                              /* extern */

u8 func_02082d3c(void) {
    void *temp_r0;

    temp_r0 = func_02083530();
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, u8 *, 5);
    }
    return 0U;
}
