/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020675dc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        M2C_FIELD(arg0, s8 *, 0x25) = 1;
        M2C_FIELD(arg0, s8 *, 0x25) = 0;
    }
}
