/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
extern M2C_UNK data_021f5390;

void func_0212f628(s32 arg0) {
    s32 temp_r0;

    temp_r0                                = func_021366d4(arg0);
    M2C_FIELD(&data_021f5390, s32 *, 0x28) = arg0;
    func_021366e8(temp_r0, (s32) &data_021f5390);
}
