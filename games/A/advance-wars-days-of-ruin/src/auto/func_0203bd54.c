#include "m2c.h"

s32 func_0203761c();                                /* extern */
s32 func_02038f6c();                                /* extern */
void *func_02044268();                              /* extern */

s32 func_0203bd54(void) {
    if (func_0203761c() != 0) {
        return 0;
    }
    if ((func_02044268() == NULL) || (func_02038f6c() != 5) || (M2C_FIELD(func_02044268(), u8 *, 0x1A9) != 0)) {
        return 0;
    }
    return 1;
}
