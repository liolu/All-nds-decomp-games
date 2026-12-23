/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02077534();                     /* extern */
void *func_02077598();                              /* extern */

s32 func_02077284(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_02077598();
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 8) = 0;
    return func_02077534(temp_r0, arg2);
}
