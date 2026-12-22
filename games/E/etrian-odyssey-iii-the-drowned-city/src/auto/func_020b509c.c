/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201d960();       /* extern */
void *func_020b4cf0();                              /* extern */

void func_020b509c(void) {
    void *temp_r4;

    temp_r4                         = func_020b4cf0();
    M2C_FIELD(temp_r4, s32 *, 0x20) = func_0201d960(5, 3, 1);
}
