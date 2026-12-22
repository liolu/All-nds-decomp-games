#include "m2c.h"

u16 func_020179ac();                     /* extern */
s32 func_020179cc();                                /* extern */

s32 func_02017c18(void *arg0) {
    if (func_020179cc() != 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0xA) = func_020179ac(arg0, M2C_FIELD(arg0, u16 *, 0xA));
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
    return 1;
}
