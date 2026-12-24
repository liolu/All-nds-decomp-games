/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020110b4(...);
s32 func_0201a6b8(...);
s32 func_0209cbac(...);
void func_0209cbd4(...);
void func_0205d7c8(...);
s32 func_02004b6c(...);
s32 func_02004b54(...);
void func_0205ca48(...);
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_021e1dbc;
extern M2C_UNK data_021e1e1c;
extern s32 data_027e02cc;
extern M2C_UNK func_ov155_02235ccc;

void func_ov155_02235888(s8 *arg0) {
    s8 *base_0;
    s32 temp_r4;

    func_020110b4((s32) &data_021818e4, 0x18C, 0x7F, 2, 2, 0, 0);
    if (M2C_FIELD((s8 *) func_0201a6b8(), u8 *, 0x10) == 0) {
        M2C_FIELD(&data_021e1e1c, s8 *, 8) = (s8) (1);
        func_0209cbd4(func_0209cbac());
        M2C_FIELD(&data_021e1dbc, M2C_UNK **, 0x44) = (M2C_UNK *) (&func_ov155_02235ccc);
        M2C_FIELD(&data_021e1dbc, s32 *, 0x48)      = (s32) (0);
        M2C_FIELD(arg0, s8 *, 0x3B8)                = (s8) (1);
        M2C_FIELD(arg0, s32 *, 0x3BC)               = (s32) ((s32) data_027e02cc);
        return;
    }
    if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
        func_0205d7c8((s32) &data_021e1ae8);
    }
    M2C_FIELD(&data_021e1e1c, s8 *, 8) = (s8) (1);
    temp_r4                            = (s32) (func_02004b54(func_02004b6c(), 0x1FE));
    func_0205ca48((s32) &data_021e1ae8, 4, func_02004b54(func_02004b6c(), 0x1AD), temp_r4, 0, 0, 0);
    base_0                        = (s8 *) &data_021e1ae8;
    *(s32 *) (base_0 + 0x310)     = (s32) (0);
    *(s32 *) (base_0 + 0x314)     = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x3B9)  = (s8) (1);
    M2C_FIELD(arg0, s32 *, 0x3BC) = (s32) ((s32) data_027e02cc);
}
}
