/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0207cc64(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1A) == 0) {
        M2C_FIELD(arg0, u8 *, 0x1A) = 1U;
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x1A) = 0U;
}
