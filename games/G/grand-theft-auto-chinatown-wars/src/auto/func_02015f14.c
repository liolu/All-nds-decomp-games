/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02015f14(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x22) != -1) {
        M2C_FIELD(arg0, u8 *, 0x1C) = 0U;
        return;
    }
    if ((arg1 == 0) && (M2C_FIELD(arg0, u8 *, 0x1C) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x7C) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x1C) = arg1;
}
