/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209a41c();
void func_0209a538(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u8 *, 0x74) > 2U) {
        M2C_FIELD(arg0, u8 *, 0x74) -= 2;
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 0x74) <= 2U) {
        func_0209a41c((s32) arg0);
    }
}
