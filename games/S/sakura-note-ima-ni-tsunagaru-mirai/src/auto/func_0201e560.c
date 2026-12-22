#include "m2c.h"

u16 func_0201e22c();                     /* extern */
s32 func_0201e24c();                                /* extern */

s32 func_0201e560(void *arg0) {
    if (func_0201e24c() != 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0xA) = func_0201e22c(arg0, M2C_FIELD(arg0, u16 *, 0xA));
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
    return 1;
}
