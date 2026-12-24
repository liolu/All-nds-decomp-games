/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02016b8c();
void func_02016bb0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02016b8c((s32) arg0);
        M2C_FIELD(arg0, s8 *, 0x20) = 0x5A;
    }
}
