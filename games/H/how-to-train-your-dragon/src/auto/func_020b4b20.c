/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b4b20(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x2F08) != 9) {
        M2C_FIELD(arg0, s32 *, 0xCB0) = arg1;
    }
}
