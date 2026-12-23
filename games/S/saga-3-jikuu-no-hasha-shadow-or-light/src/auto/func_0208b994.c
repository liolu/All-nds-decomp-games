/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0208b524();                              /* extern */

s32 func_0208b994(void) {
    void *temp_r0;

    temp_r0 = func_0208b524();
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0xD4);
    }
    return -1;
}
