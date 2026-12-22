/* compiler: 2.0/base */
#include "m2c.h"

u16 func_020c2de4();                     /* extern */
s32 func_020c2e04();                                /* extern */

s32 func_020c3118(void *arg0) {
    if (func_020c2e04() != 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0xA) = func_020c2de4(arg0, M2C_FIELD(arg0, u16 *, 0xA));
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
    return 1;
}
