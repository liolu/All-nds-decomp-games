/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02020560(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0xB8) = (u8) (M2C_FIELD(arg0, u8 *, 0xB8) | (1 << arg1));
}
