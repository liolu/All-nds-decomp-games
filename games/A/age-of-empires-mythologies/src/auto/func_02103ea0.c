/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02103eb4();                               /* extern */

void func_02103ea0(s32 arg0, void *arg1) {
    s32 *temp_r0;

    temp_r0 = func_02103eb4();
    if (temp_r0 != NULL) {
        *temp_r0 = M2C_FIELD(arg1, s32 *, 0x7C);
    }
}
