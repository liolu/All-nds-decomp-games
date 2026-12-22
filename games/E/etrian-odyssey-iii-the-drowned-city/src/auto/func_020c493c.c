/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02037024();                         /* extern */
void *func_020c463c();                              /* extern */

void func_020c493c(void) {
    void *temp_r4;

    temp_r4                          = func_020c463c();
    M2C_FIELD(temp_r4, s32 *, 0xC30) = func_02037024(0);
}
