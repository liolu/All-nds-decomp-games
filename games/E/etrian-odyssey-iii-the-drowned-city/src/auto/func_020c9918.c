/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201d960();       /* extern */
void *func_020c94a8();                              /* extern */

void func_020c9918(void) {
    void *temp_r4;

    temp_r4                      = func_020c94a8();
    M2C_FIELD(temp_r4, s32 *, 4) = func_0201d960(5, 1, 1);
}
