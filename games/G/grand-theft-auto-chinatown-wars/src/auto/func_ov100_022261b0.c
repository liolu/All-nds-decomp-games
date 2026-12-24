/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov100_022261c8();
void func_ov100_022261b0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x820) = (s32) (M2C_FIELD(arg0, s32 *, 0x820) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x820) <= 0) {
        func_ov100_022261c8((s32) arg0);
    }
}
