/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0207da74();                              /* extern */

void func_0207e000(void) {
    void *temp_r0;

    if (func_0207da74() == NULL) {
        return;
    }
    temp_r0                         = func_0207da74();
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x48) = 1;
}
