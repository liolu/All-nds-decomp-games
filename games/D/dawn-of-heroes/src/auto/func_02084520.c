/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02084534();                               /* extern */

void func_02084520(s32 arg0, void *arg1) {
    s32 *temp_r0;

    temp_r0 = func_02084534();
    if (temp_r0 != NULL) {
        *temp_r0 = M2C_FIELD(arg1, s32 *, 0x7C);
    }
}
