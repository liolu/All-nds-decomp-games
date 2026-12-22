/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_020417e0();                             /* extern */

void func_020b367c(void *arg0) {
    if (func_020417e0(arg0 + 0x27C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x284) = (s32) (M2C_FIELD(arg0, s32 *, 0x284) + 1);
    }
}
