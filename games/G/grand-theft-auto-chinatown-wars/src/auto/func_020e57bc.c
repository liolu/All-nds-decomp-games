/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e57bc(void *arg0) {
    if ((4 & M2C_FIELD(arg0, u8 *, 0x59)) == 4) {
        M2C_FIELD(arg0, s8 *, 0x5C4) = 1;
        M2C_FIELD(arg0, s8 *, 0x5C0) = 0x64;
    }
}
