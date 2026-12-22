#include "m2c.h"

s32 func_02071750();                             /* extern */
void *func_0209c960();                              /* extern */

s32 func_0209c870(void) {
    if (func_02071750(M2C_FIELD(func_0209c960(), s32 *, 0x10)) == 0) {
        return 1;
    }
    return 0;
}
