/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202b158();                             /* extern */
s32 func_0202b488();                             /* extern */

void func_020c70f0(void *arg0) {
    M2C_FIELD(arg0, u16 *, 8) = (u16) (func_0202b158(7) + 8);
    if (func_0202b488(5) != 0) {
        M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) * 3);
    }
}
