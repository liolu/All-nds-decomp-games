/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201d960();       /* extern */
void *func_020bf2a8();                              /* extern */

void func_020bf718(void) {
    void *temp_r4;

    temp_r4                         = func_020bf2a8();
    M2C_FIELD(temp_r4, s32 *, 0x20) = func_0201d960(4, 1, 1);
}
