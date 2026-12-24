/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209f778(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) == 5) {
        M2C_FIELD(arg0, s32 *, 0x24) = 6;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 5;
}
