/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206c600();                              /* extern */
s32 func_0206c744();                                /* extern */

void func_0206c7a0(s16 arg0) {
    if (func_0206c744() == 0) {
        return;
    }
    M2C_FIELD(func_0206c600(), s16 *, 0x64) = arg0;
}
