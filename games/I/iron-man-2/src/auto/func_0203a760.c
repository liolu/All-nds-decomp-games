/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0203a56c();                           /* extern */

u16 func_0203a760(s32 *arg0) {
    void *temp_r0;

    temp_r0 = func_0203a56c(*arg0);
    if (temp_r0 == NULL) {
        return 0U;
    }
    return M2C_FIELD(temp_r0, u16 *, 2);
}
