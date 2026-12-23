/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202e638(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x81) = (u8) (M2C_FIELD(arg0, u8 *, 0x81) | (1 << arg1));
}
