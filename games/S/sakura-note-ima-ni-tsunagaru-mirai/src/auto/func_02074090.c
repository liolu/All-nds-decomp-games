#include "m2c.h"

s16 func_02073ea0();                 /* extern */
s32 func_02073f44();                 /* extern */
s32 func_02074004();                 /* extern */

void func_02074090(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D8) = func_02073f44(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x2DC) = func_02074004(arg0, 0);
    M2C_FIELD(arg0, s16 *, 0x2E0) = func_02073ea0(arg0, 0);
}
