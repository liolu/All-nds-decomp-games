/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201d960();       /* extern */
void *func_020d162c();                              /* extern */

void func_020d10d4(void) {
    void *temp_r6;

    temp_r6                         = func_020d162c();
    M2C_FIELD(temp_r6, s32 *, 0xC)  = func_0201d960(4, 1, 1);
    M2C_FIELD(temp_r6, s32 *, 0x10) = func_0201d960(5, 1, 1);
    M2C_FIELD(temp_r6, s32 *, 0x14) = func_0201d960(5, 3, 1);
}
