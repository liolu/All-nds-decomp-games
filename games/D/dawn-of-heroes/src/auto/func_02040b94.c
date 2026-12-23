/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02040b94(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s16 *, 0x10) = arg1;
    M2C_FIELD(arg0, s16 *, 0x12) = arg2;
    M2C_FIELD(arg0, s16 *, 0x14) = arg3;
}
