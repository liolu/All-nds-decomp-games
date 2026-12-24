/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov048_022242b8();
void func_ov048_02224294(void *arg0, s32 arg1, s32 arg2) {
    func_ov048_022242b8(arg0 + 0x160 + (M2C_FIELD(arg0, s32 *, 0x180) * 8), arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x180) = (s32) (M2C_FIELD(arg0, s32 *, 0x180) + 1);
}
