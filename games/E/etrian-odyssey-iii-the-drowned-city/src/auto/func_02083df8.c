/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02083ca4();                              /* extern */
s32 *func_02083d34();                               /* extern */

void func_02083df8(void) {
    s32 *temp_r0;
    void *temp_r4;

    temp_r4                         = func_02083ca4();
    temp_r0                         = func_02083d34();
    M2C_FIELD(temp_r4, s32 *, 0xE4) = 0;
    *temp_r0                        = 1;
}
