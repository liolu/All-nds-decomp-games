/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206ad24(void *arg0, u8 arg1) {
    if (arg1 != M2C_FIELD(arg0, u8 *, 0x30)) {
        M2C_FIELD(arg0, u8 *, 0x30) = arg1;
    }
}
