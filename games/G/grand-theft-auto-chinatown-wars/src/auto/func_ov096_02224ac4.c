/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov096_02224ae0();
void func_ov096_02224ac4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x46C) = (s32) (M2C_FIELD(arg0, s32 *, 0x46C) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x46C) == 4) {
        func_ov096_02224ae0((s32) arg0);
    }
}
