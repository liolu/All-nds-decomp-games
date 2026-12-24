/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020756b4();                             /* extern */

void func_02076a10(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg0, s32 *, 0x3C) == 0) && (func_020756b4(M2C_FIELD(arg0, s32 *, 0xC)) != 0)) {
        M2C_FIELD(arg1, s8 *, 0x10) = 1;
        M2C_FIELD(arg1, s8 *, 0x11) = 0;
    }
}
