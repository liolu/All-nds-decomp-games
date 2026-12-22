/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_02031534(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) *arg1;
    M2C_FIELD(arg0, s8 *, 0x30)  = 1;
}
