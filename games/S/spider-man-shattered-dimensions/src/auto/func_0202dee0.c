/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9948();                  /* extern */
M2C_UNK func_01ff998c();                  /* extern */
s32 func_0202dd60();                 /* extern */
M2C_UNK func_0202dddc();         /* extern */
extern M2C_UNK data_0215e2f4;
extern s32 data_0215e33c;
extern M2C_UNK data_0215e36c;
extern M2C_UNK data_0215e370;

void func_0202dee0(void) {
    s32 sp0;

    func_0202dddc(0x1610, &data_0215e2f4, 0x11);
    if (func_0202dd60(0x19, &data_0215e33c, 0xC) != 0) {
        func_01ff998c(&data_0215e33c, 0x04000400);
    }
    sp0 = 2;
    if (func_0202dd60(0x10, &sp0, 1) != 0) {
        func_01ff9948(&sp0, 0x04000400);
    }
    func_0202dddc(0x15, &data_0215e36c, 0x20);
    M2C_FIELD(&data_0215e370, s32 *, 0x7C) = (s32) (2 | (M2C_FIELD(&data_0215e370, s32 *, 0x7C) & ~1));
}
