/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202575c();      /* extern */
extern M2C_UNK func_02025744;

void func_0202aa98(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    M2C_FIELD(arg0, s32 *, 0xAC) = arg1;
    func_0202575c(arg0 + 0x98, -0x10, &func_02025744);
}
