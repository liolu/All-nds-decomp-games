/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa5e0();             /* extern */
extern s32 data_020b63e0;
extern s32 data_020b6428;
extern s32 data_020b6458;
extern M2C_UNK data_020b645c;

void func_020620fc(void) {
    s32 sp0;

    func_01ffa5e0(0x1610, &data_020b63e0, 0x11);
    func_01ffa5e0(0x19, &data_020b6428, 0xC);
    sp0 = 2;
    func_01ffa5e0(0x10, &sp0, 1);
    func_01ffa5e0(0x15, &data_020b6458, 0x20);
    M2C_FIELD(&data_020b645c, s32 *, 0x7C) = (s32) (2 | (M2C_FIELD(&data_020b645c, s32 *, 0x7C) & ~1));
}
