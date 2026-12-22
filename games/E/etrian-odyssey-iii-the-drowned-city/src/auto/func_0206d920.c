/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206d6e4();                              /* extern */

void func_0206d920(s32 arg0) {
    if (func_0206d6e4() == NULL) {
        return;
    }
    M2C_FIELD(func_0206d6e4(), s32 *, 0x3C) = arg0;
}
