/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ffa648();
void *func_0201fd30(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    func_01ffa648((s32) arg0);
    return arg0;
}
