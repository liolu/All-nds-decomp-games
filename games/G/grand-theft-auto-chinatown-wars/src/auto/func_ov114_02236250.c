/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov114_02236250(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x228) = (u8) (M2C_FIELD(arg0, u8 *, 0x228) + 1);
    if (M2C_FIELD(arg0, u8 *, 0x228) == 0x14) {
        M2C_FIELD(arg0, u8 *, 0x228) = 0U;
    }
}
