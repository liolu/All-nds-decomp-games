/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov030_02222a14();
void func_ov030_022229f8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB88) = (s32) (M2C_FIELD(arg0, s32 *, 0xB88) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB88) >= (s32) M2C_FIELD(arg0, s32 *, 0x3C)) {
        func_ov030_02222a14((s32) arg0);
    }
}
