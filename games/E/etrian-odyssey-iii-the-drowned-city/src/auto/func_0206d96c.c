/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206d6e4();                              /* extern */

void func_0206d96c(s32 arg0) {
    if (func_0206d6e4() == NULL) {
        return;
    }
    M2C_FIELD(func_0206d6e4(), s32 *, 0x34) = 1;
    M2C_FIELD(func_0206d6e4(), s32 *, 0x38) = 1;
    if (arg0 != 0) {
        return;
    }
    M2C_FIELD(func_0206d6e4(), s32 *, 0x38) = 0;
    M2C_FIELD(func_0206d6e4(), s32 *, 4)    = 0;
    M2C_FIELD(func_0206d6e4(), s8 *, 0x30)  = 0x1F;
}
