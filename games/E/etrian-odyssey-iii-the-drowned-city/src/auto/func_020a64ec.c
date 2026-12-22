/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201d960();       /* extern */
void *func_020a5e38();                              /* extern */

void func_020a64ec(void) {
    void *temp_r4;

    temp_r4                         = func_020a5e38();
    M2C_FIELD(temp_r4, s32 *, 0x6C) = func_0201d960(5, 3, 1);
}
