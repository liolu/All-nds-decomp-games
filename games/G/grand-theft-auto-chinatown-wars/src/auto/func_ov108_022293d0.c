/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a68dc();
void func_ov108_022293d0(void *arg0, s32 arg1) {
    func_020a68dc(arg0 + 0x14C + (M2C_FIELD(arg0, s32 *, 0x15C) * 8), arg1);
    M2C_FIELD(arg0, s32 *, 0x15C) = (s32) (M2C_FIELD(arg0, s32 *, 0x15C) + 1);
}
