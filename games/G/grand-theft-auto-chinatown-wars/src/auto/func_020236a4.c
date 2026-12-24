/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020236a4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x2F) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0xA) == 0) {
        M2C_FIELD(arg0, u8 *, 0xA) = 1U;
    }
}
