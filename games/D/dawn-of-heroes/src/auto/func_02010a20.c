/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02010a20(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0) = arg1;
    M2C_FIELD(arg0, s16 *, 2) = arg1;
    M2C_FIELD(arg0, s16 *, 4) = arg1;
}
