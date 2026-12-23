/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02020414(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0x28E) = arg1;
    M2C_FIELD(arg0, s16 *, 0x290) = arg2;
    M2C_FIELD(arg0, s8 *, 0x292)  = 3;
}
