/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02077900(void *arg0, u8 arg1) {
    if (arg1 != M2C_FIELD(arg0, u8 *, 0x4C)) {
        M2C_FIELD(arg0, u8 *, 0x4C) = arg1;
    }
}
