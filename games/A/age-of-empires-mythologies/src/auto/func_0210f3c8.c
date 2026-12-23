/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210f478();             /* extern */
extern s32 data_021630c8;
extern s32 data_02163110;
extern s32 data_02163140;
extern M2C_UNK data_02163144;

void func_0210f3c8(void) {
    s32 sp0;

    func_0210f478(0x1610, &data_021630c8, 0x11);
    func_0210f478(0x19, &data_02163110, 0xC);
    sp0 = 2;
    func_0210f478(0x10, &sp0, 1);
    func_0210f478(0x15, &data_02163140, 0x20);
    M2C_FIELD(&data_02163144, s32 *, 0x7C) = (s32) (2 | (M2C_FIELD(&data_02163144, s32 *, 0x7C) & ~1));
}
