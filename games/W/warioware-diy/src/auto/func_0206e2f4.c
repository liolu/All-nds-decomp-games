#include "m2c.h"

s32 func_0206dfc4();     /* extern */
s32 func_0206e0b8();                          /* extern */

s32 func_0206e2f4(void *arg0) {
    s32 sp0;

    if (func_0206dfc4(arg0, 4, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44) + 7, &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    if (func_0206e0b8(arg0) != 0) {
        return 1;
    }
    return 0;
}
