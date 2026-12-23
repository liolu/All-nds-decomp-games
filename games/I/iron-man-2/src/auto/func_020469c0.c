/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020469c0(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x9C) != arg1) {
        M2C_FIELD(arg0, u8 *, 0x9C) = arg1;
    }
}
