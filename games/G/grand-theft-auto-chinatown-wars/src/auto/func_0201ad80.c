/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201b8d4();
s32 func_0201bb04();
s32 func_0201bb08();
void func_02100ea4();
void func_0201f288();
s32 func_021012ec();
void func_0201a81c();
extern M2C_UNK data_0215a0ac;
extern M2C_UNK data_0215a0b8;
extern M2C_UNK data_027e028c;
extern M2C_UNK func_0201af80;

void func_0201ad80(s32 arg0) {
    s32 sp20[16];
    s32 sp1C[1];
    s32 sp14[2];
    s32 temp_r4;

    temp_r4 = func_0201bb04(func_0201b8d4());
    func_02100ea4(arg0 + 0x84, temp_r4, 0x2C0F, (s32) &data_0215a0ac, /* extra? */ &data_0215a0b8, /* extra? */ 0x400,
                  /* extra? */ 0x400, /* extra? */ func_0201bb08(func_0201b8d4()), /* extra? */ 8);
    (*(s32 **) sp14)          = sp20;
    M2C_FIELD(sp14, s32 *, 4) = 0x20;
    func_0201f288((s32) &data_027e028c, (s32) sp14, (s32) sp1C, 0);
    if (func_021012ec((s32) sp20, 0, (s32) &func_0201af80, 0) == 0) {
        func_0201a81c(arg0);
    }
}
