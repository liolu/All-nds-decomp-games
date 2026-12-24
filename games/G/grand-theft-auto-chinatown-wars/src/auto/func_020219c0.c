/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202834c();
void func_0202196c();
void func_020219c0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) & ~0x10);
    func_0202834c(arg0);
    func_0202196c((s32) arg0);
}
