/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0207da74();                              /* extern */
M2C_UNK func_0207e18c();                            /* extern */

void func_0207e578(void) {
    void *temp_r4;

    if (func_0207da74() == NULL) {
        return;
    }
    temp_r4 = func_0207da74();
    func_0207e18c();
    M2C_FIELD(temp_r4, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r4, s32 *, 4)    = 0;
}
