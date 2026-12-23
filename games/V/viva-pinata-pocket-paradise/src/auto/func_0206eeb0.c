/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207ae28();         /* extern */

void func_0206eeb0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = func_0207ae28(0x2956, 0, 0, 0xC0, 1);
    }
}
