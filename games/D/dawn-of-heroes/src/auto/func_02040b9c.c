/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02040b9c(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x10) = arg1;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s16 *, 0x12) = arg2;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s16 *, 0x14) = arg3;
    }
}
