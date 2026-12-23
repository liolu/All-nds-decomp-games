/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020622d8();                                /* extern */
s32 func_02063280();                                /* extern */
void *func_0206b1d4();                              /* extern */

s32 func_020652ac(void) {
    if (func_020622d8() != 0) {
        return 0;
    }
    if ((func_0206b1d4() == NULL) || (func_02063280() != 5) || (M2C_FIELD(func_0206b1d4(), u8 *, 0x1A9) != 0)) {
        return 0;
    }
    return 1;
}
