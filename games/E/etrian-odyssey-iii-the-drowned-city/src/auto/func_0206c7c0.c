/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206c744();                                /* extern */
void *func_0206c9b8();                              /* extern */

void func_0206c7c0(s16 arg0, s16 arg1) {
    void *temp_r0;

    if (func_0206c744() == 0) {
        return;
    }
    temp_r0                        = func_0206c9b8();
    M2C_FIELD(temp_r0, s16 *, 0xC) = arg0;
    M2C_FIELD(temp_r0, s16 *, 0xE) = arg1;
}
