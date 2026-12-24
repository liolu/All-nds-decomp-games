/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02203d48();
extern M2C_UNK data_ov001_0221c2b0;

void func_ov001_02203d94(void) {
    s32 sp0[3];

    func_ov001_02203d48((s32) sp0);
    M2C_FIELD(&data_ov001_0221c2b0, M2C_UNK (**)(M2C_UNK *), 0x7C)(sp0);
}
