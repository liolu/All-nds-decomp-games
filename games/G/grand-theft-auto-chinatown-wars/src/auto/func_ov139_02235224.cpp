/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_0201a6b8(...);
s32 func_02004b6c(...);
s32 func_02004b54(...);
void func_0205ca48(...);
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK func_ov139_022353f0;

void func_ov139_02235224(void) {
    s8 *base_0;
    s8 *base_1;
    s8 *base_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    if (M2C_FIELD((s8 *) func_0201a6b8(), u8 *, 0x10) != 0) {
        temp_r4 = (s32) (func_02004b54(func_02004b6c(), 0x2B7));
        func_0205ca48(&data_021e1ae8, 1, func_02004b54(func_02004b6c(), 0x1AE), temp_r4, 0, 0, 0);
        base_0                         = (s8 *) &data_021e1ae8;
        *(M2C_UNK **) (base_0 + 0x310) = (M2C_UNK *) (&func_ov139_022353f0);
        *(s32 *) (base_0 + 0x314)      = (s32) (0);
        return;
    }
    if ((M2C_FIELD(&data_02178100, u8 *, 4) != 0) && (M2C_FIELD(&data_02178a20, u8 *, 0xE) != 0)) {
        temp_r4_2 = (s32) (func_02004b54(func_02004b6c(), 0x2C6));
        func_0205ca48(&data_021e1ae8, 1, func_02004b54(func_02004b6c(), 0x1AE), temp_r4_2, 0, 0, 0);
        base_1                         = (s8 *) &data_021e1ae8;
        *(M2C_UNK **) (base_1 + 0x310) = (M2C_UNK *) (&func_ov139_022353f0);
        *(s32 *) (base_1 + 0x314)      = (s32) (0);
        return;
    }
    temp_r4_3 = (s32) (func_02004b54(func_02004b6c(), 0x1C2));
    func_0205ca48(&data_021e1ae8, 1, func_02004b54(func_02004b6c(), 0x1AE), temp_r4_3, 0, 0, 0);
    base_2                         = (s8 *) &data_021e1ae8;
    *(M2C_UNK **) (base_2 + 0x310) = (M2C_UNK *) (&func_ov139_022353f0);
    *(s32 *) (base_2 + 0x314)      = (s32) (0);
}
}
