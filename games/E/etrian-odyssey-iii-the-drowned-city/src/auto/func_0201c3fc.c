/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bb9c();                              /* extern */

void func_0201c3fc(s16 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                      = func_0201bb9c();
    M2C_FIELD(temp_r0, s16 *, 6) = arg0;
    M2C_FIELD(temp_r0, s32 *, 8) = arg1;
}
