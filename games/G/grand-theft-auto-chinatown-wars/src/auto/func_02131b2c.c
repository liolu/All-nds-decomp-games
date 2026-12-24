/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02131b80();
void func_02131b2c(void *arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1F) >> 0x1F) != 0) {
        func_02131b80((s32) arg0);
    }
}
