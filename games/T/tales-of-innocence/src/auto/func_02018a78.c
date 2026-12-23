/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020145d0();                   /* extern */

void func_02018a78(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x8C) = func_020145d0(arg1, 0, 0x1F);
}
