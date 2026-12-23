/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202575c();  /* extern */
extern M2C_UNK func_02025744;

void func_0202aa60(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    M2C_FIELD(arg0, s32 *, 0xAC) = arg2;
    func_0202575c(arg0 + 0x98, arg1, &func_02025744);
}
