/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_0205d7c8(...);
s32 func_02004b6c(...);
s32 func_02004b54(...);
void func_0205ca48(...);
void func_0205dcc4(...);
s32 func_0201a6b8(...);
void func_0201b7f8(...);
s32 func_0201bb90(...);
void func_0201bf44(...);
void func_0201b83c(...);
s32 func_0201bbe8(...);
void func_0205a274(...);
void func_ov113_02237b1c(...);
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b3c;
extern M2C_UNK data_021e1b7c;
extern s32 data_027e02cc;

void func_ov113_02237d3c(void) {
    s8 *base_0;
    s8 *temp_r4;
    s8 *temp_r0;
    s32 temp_r5;
    s32 temp_r6;

    if ((M2C_FIELD(&data_021e1b3c, s32 *, 0x40) == 1) &&
        (temp_r4 = M2C_FIELD(&data_021e1a3c, s8 **, 4), temp_r0 = M2C_FIELD(temp_r4, s8 **, 0x3D8), (temp_r0 != 0))) {
        temp_r5                          = (s32) (M2C_FIELD(temp_r0, s32 *, 0x84));
        M2C_FIELD(temp_r4, s32 *, 0xA4)  = (s32) (0);
        M2C_FIELD(temp_r4, s8 *, 0x60C)  = (s8) (1);
        M2C_FIELD(temp_r4, s32 *, 0x610) = (s32) ((s32) data_027e02cc);
        if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
            func_0205d7c8(&data_021e1ae8);
        }
        temp_r6 = (s32) (func_02004b54(func_02004b6c(), 0x1FE));
        func_0205ca48(&data_021e1ae8, 4, func_02004b54(func_02004b6c(), 0x1AD), temp_r6, 0, 0, 0);
        base_0                    = (s8 *) &data_021e1ae8;
        *(s32 *) (base_0 + 0x310) = (s32) (0);
        *(s32 *) (base_0 + 0x314) = (s32) (0);
        func_0205dcc4(&data_021e1ae8);
        func_0201a6b8();
        func_0201b7f8();
        func_0201bf44(func_0201bb90(), temp_r5);
        func_0201a6b8();
        func_0201b83c();
        if ((u32) func_0201bbe8(func_0201bb90()) >= 1U) {
            func_0205a274(temp_r4 + 0x2E4, 0);
            return;
        }
        func_ov113_02237b1c(temp_r4);
    }
}
}
