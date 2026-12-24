/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02126b10();                               /* extern */

void func_02126afc(s32 arg0, void *arg1) {
    s32 *temp_r0;

    temp_r0 = func_02126b10();
    if (temp_r0 != NULL) {
        *temp_r0 = M2C_FIELD(arg1, s32 *, 0x7C);
    }
}
