/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0208b524();                              /* extern */

s16 func_0208c364(void) {
    void *temp_r0;

    temp_r0 = func_0208b524();
    if (temp_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r0, s16 *, 0x2D8);
}
