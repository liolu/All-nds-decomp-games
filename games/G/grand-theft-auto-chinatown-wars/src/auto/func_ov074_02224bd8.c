/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov074_02224bec();
void func_ov074_02224bd8(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) - 1);
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
        func_ov074_02224bec((s32) arg0);
    }
}
