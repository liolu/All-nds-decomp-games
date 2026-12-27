#include "m2c.h"

u16 func_0200e274();                     /* extern */
s32 func_0200e294();                                /* extern */

s32 func_0200e5a8(void *arg0) {
    if (func_0200e294() != 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0xA) = func_0200e274(arg0, M2C_FIELD(arg0, u16 *, 0xA));
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
    return 1;
}
