/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_0205d7c8(...);
void func_02019964(...);
s32 func_02004b6c(...);
s32 func_02004b54(...);
void func_0205ca48(...);
void func_0205dcc4(...);
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b3c;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_021e1e1c;
extern s32 data_027e02cc;

void func_ov155_02235c24(void) {
    s8 *base_0;
    s32 temp_r4_2;
    s8 *temp_r4;

    if (M2C_FIELD(&data_021e1b3c, s32 *, 0x40) == 1) {
        if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
            func_0205d7c8(&data_021e1ae8);
        }
        temp_r4                              = (s8 *) (M2C_FIELD(&data_021e1a3c, s8 **, 4));
        M2C_FIELD(&data_02178a20, s8 *, 0xC) = (s8) (0);
        func_02019964(&data_02178100);
        M2C_FIELD(temp_r4, s8 *, 0x3C0)    = (s8) (1);
        M2C_FIELD(temp_r4, s32 *, 0x3C4)   = (s32) ((s32) data_027e02cc);
        M2C_FIELD(&data_021e1e1c, s8 *, 8) = (s8) (1);
        temp_r4_2                          = (s32) (func_02004b54(func_02004b6c(), 0x292));
        func_0205ca48(&data_021e1ae8, 4, func_02004b54(func_02004b6c(), 0x1AD), temp_r4_2, 0, 0, 0);
        base_0                    = (s8 *) &data_021e1ae8;
        *(s32 *) (base_0 + 0x310) = (s32) (0);
        *(s32 *) (base_0 + 0x314) = (s32) (0);
        func_0205dcc4(&data_021e1ae8);
    }
}
}
