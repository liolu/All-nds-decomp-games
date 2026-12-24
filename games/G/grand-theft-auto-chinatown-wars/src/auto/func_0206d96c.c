/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206d96c(void *arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0x8CE) = arg1;
    M2C_FIELD(arg0, s8 *, 0x8CF) = arg2;
    if (arg1 == 6) {
        M2C_FIELD(arg0, s8 *, 0x8CA) = 0;
    }
}
