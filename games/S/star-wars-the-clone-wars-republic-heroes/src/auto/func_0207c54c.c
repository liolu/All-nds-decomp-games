/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0207c560();                              /* extern */

s32 func_0207c54c(void) {
    void *temp_r0;

    temp_r0 = func_0207c560();
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 4);
    }
    return 0;
}
