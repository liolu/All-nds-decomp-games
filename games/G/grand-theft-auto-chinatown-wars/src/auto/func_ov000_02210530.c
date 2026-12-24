/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_02210550();
void func_ov000_02210530(void *arg0, s32 arg1, s32 arg2) {
    func_ov000_02210550(arg0 + 0x1038 + (0x3C * (M2C_FIELD(arg0, s32 *, 0x2798) - 1)), arg1, arg2);
}
