/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201d960();       /* extern */
void *func_020bf2a8();                              /* extern */

void func_020bf8fc(void) {
    void *temp_r4;

    temp_r4                         = func_020bf2a8();
    M2C_FIELD(temp_r4, s32 *, 0x30) = func_0201d960(5, 3, 1);
}
