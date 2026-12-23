/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02044fc0();                           /* extern */

u16 func_02045178(s32 *arg0) {
    void *temp_r0;

    temp_r0 = func_02044fc0(*arg0);
    if (temp_r0 == NULL) {
        return 0U;
    }
    return M2C_FIELD(temp_r0, u16 *, 2);
}
