/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020520bc();             /* extern */
extern s32 data_0210e474;
extern s32 data_0210e4bc;
extern s32 data_0210e4ec;
extern M2C_UNK data_0210e4f0;

void func_02050074(void) {
    s32 sp0;

    func_020520bc(0x1610, &data_0210e474, 0x11);
    func_020520bc(0x19, &data_0210e4bc, 0xC);
    sp0 = 2;
    func_020520bc(0x10, &sp0, 1);
    func_020520bc(0x15, &data_0210e4ec, 0x20);
    M2C_FIELD(&data_0210e4f0, s32 *, 0x7C) = (s32) (2 | (M2C_FIELD(&data_0210e4f0, s32 *, 0x7C) & ~1));
}
