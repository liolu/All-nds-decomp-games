/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202f218();                                /* extern */
M2C_UNK func_0202f448();                     /* extern */

void func_020bb030(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        func_0202f448(func_0202f218(), M2C_FIELD(arg0, u8 *, 5));
        M2C_FIELD(arg0, u8 *, 4) = 0U;
    }
}
