/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov042_0222298c();
void func_02016c80();
void func_ov042_02222970(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x16C) = 2;
    func_ov042_0222298c((s32) arg0);
    func_02016c80((s32) (arg0 + 0x17C));
}
