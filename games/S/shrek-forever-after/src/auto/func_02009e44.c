/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02009e44(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
