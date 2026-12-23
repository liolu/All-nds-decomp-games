/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9444();                  /* extern */
M2C_UNK func_01ff9488();                  /* extern */
s32 func_0202a7d0();                 /* extern */
M2C_UNK func_0202a84c();         /* extern */
extern M2C_UNK data_020ec870;
extern s32 data_020ec8b8;
extern M2C_UNK data_020ec8e8;
extern M2C_UNK data_020ec8ec;

void func_0202a950(void) {
    s32 sp0;

    func_0202a84c(0x1610, &data_020ec870, 0x11);
    if (func_0202a7d0(0x19, &data_020ec8b8, 0xC) != 0) {
        func_01ff9488(&data_020ec8b8, 0x04000400);
    }
    sp0 = 2;
    if (func_0202a7d0(0x10, &sp0, 1) != 0) {
        func_01ff9444(&sp0, 0x04000400);
    }
    func_0202a84c(0x15, &data_020ec8e8, 0x20);
    M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) = (s32) (2 | (M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) & ~1));
}
