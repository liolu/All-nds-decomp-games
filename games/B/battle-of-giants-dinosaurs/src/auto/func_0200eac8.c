/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203d14c(); /* extern */
M2C_UNK func_0206b254();                    /* extern */
extern s32 data_020d1254;

void func_0200eac8(void *arg0) {
    s32 temp_r4;

    temp_r4 = data_020d1254;
    func_0206b254(temp_r4, M2C_FIELD(arg0, s32 *, 0xC0));
    func_0206b254(temp_r4, M2C_FIELD(arg0, s32 *, 0xC4));
    func_0206b254(temp_r4, M2C_FIELD(arg0, s32 *, 0xC8));
    func_0203d14c(0xCD, 0xF33, 0xCD, 0xF33, 0, 0x04E20000, 0x1000, arg0 + 0x118);
}
