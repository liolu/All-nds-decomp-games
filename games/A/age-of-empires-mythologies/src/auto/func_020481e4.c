/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020481e4(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x20) == 0) || (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x24) = 3;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
}
