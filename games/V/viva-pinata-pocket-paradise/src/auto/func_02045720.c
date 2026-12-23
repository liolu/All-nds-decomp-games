/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02045720(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x238) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x23C) = arg1;
    }
}
