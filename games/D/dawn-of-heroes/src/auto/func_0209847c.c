/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209847c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(), 0x14)();
        M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, s32), 0x18)(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, u16 *, 4) << 9,
                                                          M2C_FIELD(arg0, u16 *, 6) * 2);
        M2C_FIELD(arg0, M2C_UNK(**)(), 0x1C)();
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
