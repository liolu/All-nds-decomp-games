/* compiler: dsi/1.1 */
#include "m2c.h"

u16 func_0202e6d0();                     /* extern */
s32 func_0202e6f0();                                /* extern */

s32 func_0202ea08(void *arg0) {
    if (func_0202e6f0() != 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0xA) = func_0202e6d0(arg0, M2C_FIELD(arg0, u16 *, 0xA));
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
    return 1;
}
