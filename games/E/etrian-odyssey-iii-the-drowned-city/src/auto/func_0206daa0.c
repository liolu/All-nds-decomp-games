/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206d6e4();                              /* extern */

void func_0206daa0(s16 arg0, s16 arg1) {
    if (func_0206d6e4() == NULL) {
        return;
    }
    M2C_FIELD(func_0206d6e4(), s16 *, 0x14) = arg0;
    M2C_FIELD(func_0206d6e4(), s16 *, 0x16) = arg1;
}
