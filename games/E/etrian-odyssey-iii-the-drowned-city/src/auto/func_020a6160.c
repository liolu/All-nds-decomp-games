/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201d960();       /* extern */
void *func_020a5e38();                              /* extern */

void func_020a6160(void) {
    void *temp_r4;

    temp_r4                         = func_020a5e38();
    M2C_FIELD(temp_r4, s32 *, 0x4C) = func_0201d960(4, 1, 1);
}
