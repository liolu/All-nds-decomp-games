/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02081098(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0x30) = (u16) (arg1 | M2C_FIELD(arg0, u16 *, 0x30));
}
