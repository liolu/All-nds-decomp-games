/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02039b0c();      /* extern */
extern M2C_UNK data_021e0d2c;

void func_020eae8c(void *arg0) {
    func_02039b0c(&data_021e0d2c, arg0, (u32) (M2C_FIELD(arg0, s32 *, 0x3D0) << 0x17) >> 0x1B);
    M2C_FIELD(arg0, s32 *, 0x3D0) = (s32) (0x1F0 | (M2C_FIELD(arg0, s32 *, 0x3D0) & 0xFFFFFE0F));
}
