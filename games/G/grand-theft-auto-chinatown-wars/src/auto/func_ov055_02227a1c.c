/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov055_02227a3c();
void func_ov055_02227a1c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC68) = (s32) (M2C_FIELD(arg0, s32 *, 0xC68) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC68) >= (s32) M2C_FIELD(arg0, s32 *, 0xC64)) {
        func_ov055_02227a3c(arg0);
    }
}
