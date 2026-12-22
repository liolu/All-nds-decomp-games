/* compiler: dsi/1.6sp1 */
#include "m2c.h"

void *func_0206c600();                              /* extern */
s32 func_0206c744();                                /* extern */

void func_0206c6e4(s8 arg0) {
    if (func_0206c744() == 0) {
        return;
    }
    M2C_FIELD(func_0206c600(), s8 *, 0x6C) = arg0;
}
