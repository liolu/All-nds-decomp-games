/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02020ef4();                           /* extern */
s32 func_020210dc();                                /* extern */

s16 func_020211d8(s32 arg0) {
    if (func_020210dc() != 0) {
        return M2C_FIELD(func_02020ef4(arg0), s16 *, 0x12);
    }
    return 0;
}
