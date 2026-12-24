/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02004b54(...);
s32 func_02004b6c(...);
M2C_UNK func_020515b8(...);
M2C_UNK func_0205ca48(...);
M2C_UNK func_0205d7c8(...);
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK func_ov143_02234f00;

void func_ov143_02234e88(void) {
    s8 *base_0;
    s32 temp_r4;

    if (M2C_FIELD(&data_02178a20, u8 *, 0xF) != 0) {
        func_020515b8(&data_021e1a3c, 0, 0, 0, 0, 0);
        return;
    }
    func_0205d7c8(&data_021e1ae8);
    temp_r4 = (s32) (func_02004b54(func_02004b6c(), 0x1C3));
    func_0205ca48(&data_021e1ae8, 1, func_02004b54(func_02004b6c(), 0xD3), temp_r4, 0, 0, 0);
    base_0                         = (s8 *) &data_021e1ae8;
    *(M2C_UNK **) (base_0 + 0x310) = (M2C_UNK *) (&func_ov143_02234f00);
    *(s32 *) (base_0 + 0x314)      = (s32) (0);
}
}
