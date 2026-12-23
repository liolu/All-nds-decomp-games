/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02006624(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x80) = arg1;
    M2C_FIELD(arg0, s16 *, 0x82) = 0;
}
