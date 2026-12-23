/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8dd0();                  /* extern */
s32 func_01ffbc94();                 /* extern */
M2C_UNK func_01ffbd70();         /* extern */
M2C_UNK func_0200be9c();                  /* extern */
extern M2C_UNK data_02141ea4;
extern s32 data_02141eec;
extern M2C_UNK data_02141f1c;
extern M2C_UNK data_02141f20;

void func_0203d508(void) {
    s32 sp0;

    func_01ffbd70(0x1610, &data_02141ea4, 0x11);
    if (func_01ffbc94(0x19, &data_02141eec, 0xC) != 0) {
        func_01ff8dd0(&data_02141eec, 0x04000400);
    }
    sp0 = 2;
    if (func_01ffbc94(0x10, &sp0, 1) != 0) {
        func_0200be9c(&sp0, 0x04000400);
    }
    func_01ffbd70(0x15, &data_02141f1c, 0x20);
    M2C_FIELD(&data_02141f20, s32 *, 0x7C) = (s32) (2 | (M2C_FIELD(&data_02141f20, s32 *, 0x7C) & ~1));
}
