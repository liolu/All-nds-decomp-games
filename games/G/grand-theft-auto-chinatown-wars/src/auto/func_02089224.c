/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02089224(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    if (arg1 == 0xA) {
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
}
