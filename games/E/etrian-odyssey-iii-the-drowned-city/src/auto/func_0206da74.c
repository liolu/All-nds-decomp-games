/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206d6e4();                              /* extern */

void func_0206da74(s16 arg0, s16 arg1) {
    if (func_0206d6e4() == NULL) {
        return;
    }
    M2C_FIELD(func_0206d6e4(), s16 *, 0x10) = arg0;
    M2C_FIELD(func_0206d6e4(), s16 *, 0x12) = arg1;
}
