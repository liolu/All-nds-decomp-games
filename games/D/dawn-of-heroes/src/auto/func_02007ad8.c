/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020939c8(); /* extern */
extern M2C_UNK func_02007ac4;

void func_02007ad8(void *arg0) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0xC8);
    func_020939c8(arg0, &func_02007ac4, arg0, M2C_FIELD(arg0, s32 *, 0xC4) + temp_r3, temp_r3, M2C_FIELD(arg0, s32 *, 0xCC));
}
