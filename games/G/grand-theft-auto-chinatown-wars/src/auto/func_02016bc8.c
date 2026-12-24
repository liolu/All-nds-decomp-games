/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02016b0c();
void func_02016bc8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x20) == 0x5A) {
        func_02016b0c((s32) arg0);
    }
}
