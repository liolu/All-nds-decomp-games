/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206c600();                              /* extern */

void func_0206cfa0(void) {
    void *temp_r0;

    temp_r0                      = func_0206c600();
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(temp_r0, s32 *, 8) + 1);
    if ((s32) M2C_FIELD(func_0206c600(), s32 *, 8) <= 3) {
        return;
    }
    M2C_FIELD(func_0206c600(), s32 *, 8) = 0;
}
