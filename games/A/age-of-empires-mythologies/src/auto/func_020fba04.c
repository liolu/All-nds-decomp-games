/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ef3a4();                                /* extern */

void func_020fba04(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
        M2C_FIELD(arg0, s32 *, 0x90) = 1;
        M2C_FIELD(arg0, s32 *, 0x94) = func_020ef3a4();
    }
}
