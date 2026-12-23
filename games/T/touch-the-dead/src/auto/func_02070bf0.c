/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020702f0();                     /* extern */

void func_02070bf0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = func_020702f0(arg0, arg0 + 0x18);
}
