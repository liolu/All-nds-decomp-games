/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02045550(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 2) {
        M2C_FIELD(arg0, s32 *, 8) = 1;
    }
}
